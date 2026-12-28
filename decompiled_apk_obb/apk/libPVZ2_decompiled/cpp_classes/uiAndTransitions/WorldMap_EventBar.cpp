// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMap_EventBar | VTable: 0x24cb520 (47 virtual slots) | type_info 0x24cb750 | sizeof: 0x248 (584 bytes)
// C++ name: WorldMap_EventBar
// Inheritance (RTTI primary bases): WorldMap_EventBar -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// All direct bases: UIWidget@+0x0, Sexy::ButtonListener@+0x1a0
// Secondary vtable 0x24cb6a8 (offset_to_top -16, 4 slots): 0x1392bc4, 0x1392c00, 0x1397d1c, 0x5c2384
// Secondary vtable 0x24cb6d8 (offset_to_top -24, 3 slots): 0x1392bcc, 0x1392c28, 0x5c238c
// Secondary vtable 0x24cb700 (offset_to_top -416, 9 slots): 0x1392bd4, 0x1392c50, 0x5daf20, 0x5afa04, 0x1398b5c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMap_EventBar : public UIWidget {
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
    int64_t ptr_1a0; // +0x1a0
    int32_t i32_1b8; // +0x1b8
    int64_t ptr_1d8; // +0x1d8
    uint8_t u8_1e0; // +0x1e0
    int32_t i32_1e4; // +0x1e4
    uint8_t u8_1e8; // +0x1e8
    uint8_t u8_1e9; // +0x1e9
    uint8_t u8_1ea; // +0x1ea
    uint8_t u8_1eb; // +0x1eb
    uint8_t u8_1ec; // +0x1ec
    uint8_t u8_1ed; // +0x1ed
    int32_t i32_1f0; // +0x1f0
    int64_t ptr_1f8; // +0x1f8
    int32_t i32_200; // +0x200
    int32_t i32_204; // +0x204
    int64_t ptr_208; // +0x208
    int64_t ptr_210; // +0x210
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220
    int64_t ptr_228; // +0x228
    int64_t ptr_230; // +0x230
    int32_t i32_240; // +0x240

    // vtable[0] @ 0x13924f0 (100 bytes, 25 instructions)
    // strings: ["WorldMap_EventBar"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2592bc0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2592bc0) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("WorldMap_EventBar", call_1_2, &WorldMap_EventBar_construct_0x1392554);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2592bc0));
        }
        return x0;
        // 0x13924f0..0x1392554: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1392594 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1392594..0x139259c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1392a14 (332 bytes, 83 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_EventBar + 408)), 1, (&vtable_WorldMap_EventBar + 456));
        this->vtable = &vtable_WorldMap_EventBar;
        this->ptr_1a0 = (&vtable_WorldMap_EventBar + 496);
        this->u8_10 = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x0 = (int64_t)(this->ptr_1f8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1f8 = 0;
        }
        x0 = (int64_t)(this->ptr_220);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_220 = 0;
        }
        x0 = (int64_t)(this->ptr_208);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_208 = 0;
        }
        x0 = (int64_t)(this->ptr_210);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_210 = 0;
        }
        x0 = (int64_t)(this->ptr_218);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_218 = 0;
        }
        if (this->ptr_230 != 0) {
            sub_81c54c();
            this->ptr_230 = 0;
        }
        RtWeakPtr_Reset_0x14d9154((this + 464));
        RtWeakPtr_Reset_0x14d9154((this + 456));
        RtWeakPtr_Reset_0x14d9154((this + 448));
        RtWeakPtr_Reset_0x14d9154((this + 432));
        RtWeakPtr_Reset_0x14d9154((this + 424));
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x1392a14..0x1392b60: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1392bdc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WorldMap_EventBar_vfunc_2_0x1392a14(this);
        return operator_delete@plt(this);
        // 0x1392bdc..0x1392c00: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1396628 (592 bytes, 148 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_1ea)) != 0) {
            UIWidget_vfunc_13_0x5bd3f0(this, arg1);
            sub_154e9ac(arg1);
            sub_5bdd40(this, arg1);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 424));
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 432));
            sub_1396878(this, arg1, &local_20, &local_18, this->i32_1b8, this->i32_204);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (this + 456));
            sub_1396fac(this, arg1, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_1_15 = sub_13970f0(this, arg1);
            if (((call_1_15) & 1) == 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 464));
                sub_13979a4(this, arg1, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
            }
            x0 = (int64_t)(this->ptr_1f8);
            if (x0 != 0) {
                d0 = (double)(simd_scvtf_2s(*(double*)((char*)(x0) + 0x44))); // 0x1396744
                double fv4_1 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
                *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
                x0->vfunc_37(arg1, fv4_1, *(double*)((char*)(arg1) + 0x10));
                d0 = (double)(simd_neg_2s(*(double*)((char*)(this->ptr_1f8) + 0x44))); // 0x139676c
                d0 = (double)(simd_scvtf_2s(d0)); // 0x1396770
                double fv4_3 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
                *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
            }
            x0 = (int64_t)(this->ptr_208);
            if (x0 != 0) {
                x0->vfunc_37(arg1);
            }
            x0 = (int64_t)(this->ptr_210);
            if (x0 != 0) {
                x0->vfunc_37(arg1);
            }
            if ((uint64_t)(((int32_t)(this->i32_1f0))) >= (uint64_t)(3)) {
                sub_1397d24(this);
                ((RtObject*)(this->ptr_218))->vfunc_37(arg1);
            }
            sub_1397c60(this, arg1);
            auto call_11_2 = sub_154eb48(arg1);
            x0 = (int64_t)(call_11_2);
        }
        return x0;
        // 0x1396628..0x1396878: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (6 unwind)
    }

    // vtable[15] @ 0x139928c (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0->u8_1ea)) != 0) {
            sub_5bd458(this, /* sret_x8= */ sp);
            sub_5bd458(this, /* sret_x8= */ sp);
            x0 = (int64_t)(this->ptr_1f8);
            x20 = (int64_t)((((int32_t)x20) - ((int32_t)(local_4))));
            x21 = (int64_t)((((int32_t)x21) - ((int32_t)(local_0))));
            if (x0 != 0) {
                local_0 = 1;
                auto v2_1 = (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x0) + 0x44)))))))) | (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x0) + 0x48)))))))) << 32));
                local_10 = (int64_t)(v2_1);
                local_18 = 0;
                x0->vfunc_77(sp);
            }
            x0 = (int64_t)(this->ptr_220);
            if (x0 != 0) {
                local_0 = 1;
                auto v4_1 = (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x0) + 0x44)))))))) | (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x0) + 0x48)))))))) << 32));
                local_10 = (int64_t)(v4_1);
                local_18 = 0;
                auto vcall_4_2 = x0->vfunc_77(sp);
                x0 = (int64_t)(vcall_4_2);
            }
        }
        return x0;
        // 0x139928c..0x1399378: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x1398e90 (364 bytes, 91 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x0->u8_1ea)) != 0) {
            sub_5bd458(this, /* sret_x8= */ sp);
            auto call_1_2 = sub_5bd458(this, /* sret_x8= */ sp);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)((((int32_t)x19) - ((int32_t)(local_0))));
            x21 = (int64_t)((((int32_t)x21) - ((int32_t)(local_4))));
            x22 = (int64_t)(this->ptr_1f8);
            if (x22 != 0) {
                local_0 = 1;
                auto v2_1 = (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x44)))))))) | (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x48)))))))) << 32));
                local_10 = (int64_t)(v2_1);
                local_18 = 0;
                auto vcall_2_2 = x22->vfunc_90(((int32_t)x19), ((int32_t)x21));
                x0 = (int64_t)(vcall_2_2);
                if (((x0) & 1) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x22) + 0xb4))) == 0) {
                        x22->vfunc_76(sp);
                        auto vcall_4_2 = x22->vfunc_77(sp);
                        x0 = (int64_t)(vcall_4_2);
                    }
                }
            }
            x20 = (int64_t)(this->ptr_220);
            if (x20 != 0) {
                local_0 = 1;
                auto v6_1 = (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)((char*)(x20) + 0x44)))))))) | (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x20) + 0x48)))))))) << 32));
                local_10 = (int64_t)(v6_1);
                local_18 = 0;
                auto vcall_6_2 = x20->vfunc_90(((int32_t)x19), ((int32_t)x21));
                x0 = (int64_t)(vcall_6_2);
                if (((x0) & 1) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xb4))) == 0) {
                        x20->vfunc_76(sp);
                        auto vcall_8_2 = x20->vfunc_77(sp);
                        x0 = (int64_t)(vcall_8_2);
                    }
                }
            }
        }
        return x0;
        // 0x1398e90..0x1398ffc: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x13990ac (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x0->u8_1ea)) != 0) {
            sub_5bd458(this, /* sret_x8= */ sp);
            auto call_1_2 = sub_5bd458(this, /* sret_x8= */ sp);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)((((int32_t)x19) - ((int32_t)(local_0))));
            x21 = (int64_t)((((int32_t)x21) - ((int32_t)(local_4))));
            x22 = (int64_t)(this->ptr_1f8);
            if (x22 != 0) {
                local_0 = 1;
                auto v2_1 = (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x44)))))))) | (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x48)))))))) << 32));
                local_10 = (int64_t)(v2_1);
                local_18 = 0;
                auto vcall_2_2 = x22->vfunc_90(((int32_t)x19), ((int32_t)x21));
                x0 = (int64_t)(vcall_2_2);
                if (((x0) & 1) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x22) + 0xb4))) == 0) {
                        auto vcall_4_1 = x22->vfunc_78(sp);
                        x0 = (int64_t)(vcall_4_1);
                    }
                }
            }
            x20 = (int64_t)(this->ptr_220);
            if (x20 != 0) {
                local_0 = 1;
                auto v6_1 = (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)((char*)(x20) + 0x44)))))))) | (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x20) + 0x48)))))))) << 32));
                local_10 = (int64_t)(v6_1);
                local_18 = 0;
                auto vcall_6_2 = x20->vfunc_90(((int32_t)x19), ((int32_t)x21));
                x0 = (int64_t)(vcall_6_2);
                if (((x0) & 1) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xb4))) == 0) {
                        auto vcall_8_1 = x20->vfunc_78(sp);
                        x0 = (int64_t)(vcall_8_1);
                    }
                }
            }
        }
        return x0;
        // 0x13990ac..0x13991f0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x13993f0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_1ea)) != 0) {
            return UIWidget_vfunc_19_0x5c16c4();
        }
        return 0;
        // 0x13993f0..0x1399404: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x1392c78 (248 bytes, 62 instructions)
    // strings: ["UI_AlmanacButton","UI_WorldMap"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "UI_AlmanacButton";
        this->vfunc_23(sp) /* UIWidget::vfunc_23 */;
        sso_0 = "UI_WorldMap";
        auto vcall_2_1 = this->vfunc_23(sp) /* UIWidget::vfunc_23 */;
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0x1392c78..0x1392d70: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[25] @ 0x1396368 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_13963d8(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->u8_1ed)) != 0) {
            auto call_1_1 = sub_cb181c(*(int64_t*)(0x2574520));
            this->u8_1ed = 0;
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(this->i32_1f0)) == 1) {
            x8 = 0;
        } else {
            auto call_4_1 = sub_11f9284(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0));
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((((int32_t)((~((int32_t)(call_4_1))))) & 1));
        }
        this->u8_1ea = ((int32_t)x8);
        return x0;
        // 0x1396368..0x13963d8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x1397e64 (836 bytes, 209 instructions)
    // strings: ["Watch ad to retry","["]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x22 = 0;
        int64_t local_128 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_c8 = 0, local_f8 = 0;
        this->i32_240 = ((int32_t)(arg1));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(3)) {
            x22 = (int64_t)(&local_98);
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c3af84
                case 0: goto loc_1397eb4;
                case 1: goto loc_1398028;
                case 2: goto loc_1397ec0;
                case 3: goto loc_1398020;
                default: goto loc_13980a4;
            }
            loc_1397eb4:
            auto call_2_1 = sub_13981a8(this);
            x0 = (int64_t)(call_2_1);
        }
        loc_13980a4:
        return x0;
        loc_1397ec0:
        local_80 = 0;
        local_80 = 16;
        local_68 = 12;
        local_50 = 0;
        local_50 = 34;
        local_90 = 0;
        local_78 = 0;
        local_60 = 0;
        local_38 = 0;
        local_48 = 0;
        std::string sso_50 = "Watch ad to retry";
        sub_115f60c(&local_80, &local_68, &sso_50, &local_38);
        if (((local_38) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_13980dc;
            loc_1397f64: // loop header
            if (((local_68) & 1) != 0) goto loc_13980ec;
            loc_1397f6c: // loop header
            if (((local_80) & 1) != 0) {
                loc_1397f74: // loop header
                operator_delete@plt(local_90);
            }
            loc_1397f7c: // loop header
            auto call_8_1 = sub_c5e294();
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            local_8 = 0;
            *(__int128*)((char*)(x22) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1398a10);
            local_98 = (int64_t)(&vtable_Sexy_Delegate1_EASquaredAdFinishedReason_EASquaredAdFinishedReason);
            local_18 = 0;
            auto vcall_8_3 = call_8_1->vfunc_4(0x258daa8, &local_20, &local_98, &local_8);
            x0 = (int64_t)(vcall_8_3);
            if (((local_8) & 1) != 0) {
                auto call_9_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_9_1);
            }
            if (((local_20) & 1) != 0) {
                auto call_11_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_11_1);
            }
            goto loc_13980a4;
        }
        operator_delete@plt(local_48);
        if (((local_50) & 1) == 0) goto loc_1397f64;
        loc_13980dc:
        operator_delete@plt(local_60);
        if (((local_68) & 1) == 0) goto loc_1397f6c;
        loc_13980ec:
        operator_delete@plt(local_78);
        if (((local_80) & 1) != 0) goto loc_1397f74;
        goto loc_1397f7c;
        loc_1398020:
        auto call_12_1 = sub_62cc80();
        x0 = (int64_t)(call_12_1);
        goto loc_13980a4;
        loc_1398028:
        *(__int128*)((char*)(x22) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x13987e8);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_128 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)((char*)(x22) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x139862c);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_13_1 = sub_78b974(this->i32_200, &local_128, &local_f8, &local_c8);
        x0 = (int64_t)(call_13_1);
        goto loc_13980a4;
        // 0x1397e64..0x13981a8: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c0a44 (500 bytes, 125 instructions, role=helper_d6, classCallers=17)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c0a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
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
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 62, /* sret_x8= */ &local_18);
        loc_5c0af8: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_5c0c38(arg0, *(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)((char*)(x20) + 0xb0), *(int64_t*)((char*)(x20) + 0xb8));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5c0af8;
        }
        auto call_9_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x5c0a44..0x5c0c38: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (5 unwind)
    }

    // helper @ 0x62cc80 (648 bytes, 162 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62cc80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_137dd7c();
        sub_62cf08(&local_8, (call_0_1 + 40));
        auto call_0_3 = operator_new@plt(0x1c0);
        memset@plt(call_0_3, 0, 0x1c0);
        sub_81c094(call_0_3);
        *(int64_t*)((char*)(call_0_3) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x138) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x128) = 0;
        double fv0_6 = simd_insert_u64(std::bit_cast<double>((&vtable_HowToPlayScreen + 840)), 1, (&vtable_HowToPlayScreen + 928));
        *(int64_t*)(call_0_3) = &vtable_HowToPlayScreen;
        *(__int128*)((char*)(call_0_3) + 0xb8) = fv0_6;
        *(int64_t*)((char*)(call_0_3) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x118) = 0;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_3 + 320));
        *(int64_t*)((char*)(call_0_3) + 0x150) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x158) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x168) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x170) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x160) = 0;
        *(int32_t*)((char*)(call_0_3) + 0x180) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x1b0) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x140) = &vtable_HowToPlayScreenData;
        *(int64_t*)((char*)(call_0_3) + 0x148) = 0;
        *(int64_t*)(call_0_3) = &vtable_AdaptorRiftHowToPlayScreen;
        double fv0_8 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftHowToPlayScreen + 840)), 1, (&vtable_AdaptorRiftHowToPlayScreen + 928));
        *(__int128*)((char*)(call_0_3) + 0xb8) = fv0_8;
        sub_134259c(call_0_3, &local_8);
        sub_81c4fc(call_0_3);
        auto call_0_11 = sub_8bf6fc();
        sub_1245d90(call_0_11, 103, 1);
        local_8 = (int64_t)(&vtable_HowToPlayScreenData);
        x19 = (int64_t)(call_0_3);
        x21 = (int64_t)(&vtable_HowToPlayScreenData);
        if (x19 != 0) {
            if (x21 != x19) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    x22 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
                    }
                    x21 = (int64_t)(x22);
                } while (x19 != x21);
                x0 = (int64_t)(local_28);
                goto loc_62cde0;
            }
            x0 = (int64_t)(x19);
            loc_62cde0:
            operator_delete@plt(x0);
        }
        local_8 = (int64_t)(&vtable_ObjectTypeDescriptor);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_14_1 = Sexy_RtObject_vfunc_2_0x163b344(&local_8);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0x62cc80..0x62cf08: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // helper @ 0x62cf08 (304 bytes, 76 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62cf08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(arg0) = &vtable_ObjectTypeDescriptor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)((arg1 + 0x8));
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_62cffc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_62cfac;
                goto loc_62cfbc;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_62cfac:
            memcpy@plt(x21, x23, x22);
            loc_62cfbc:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)(arg0) = &vtable_HowToPlayScreenData;
        auto call_9_1 = sub_635504((arg0 + 0x20), (arg1 + 32));
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        return call_9_1;
        loc_62cffc:
        throw_length_error_0x5ac64c(arg0);
        // 0x62cf08..0x62d038: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x62d280 (204 bytes, 51 instructions, role=helper_d4, classCallers=13)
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

    // helper @ 0x62d830 (280 bytes, 70 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            if (x0 != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_4_1 = sub_111b26c(x20);
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if (((call_4_1) & 1) == 0) {
                    if (x20 == 0) goto loc_62d900;
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x64))) == 0) goto loc_62d934;
                }
                loc_62d8b8: // loop header
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                if (x20 == 0) {
                    auto call_8_1 = operator_new@plt(104);
                    memset@plt(call_8_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_8_1;
                    *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_8_1);
                }
                auto call_9_1 = sub_111b408(x20);
                x0 = (int64_t)(((x19 - call_9_1) & (~((int64_t)((x19 - call_9_1)) >> 63))));
            }
        }
        loc_62d938:
        return x0;
        loc_62d900:
        auto call_10_1 = operator_new@plt(104);
        memset@plt(call_10_1, 0, 104);
        *(int64_t*)((char*)(x21) + 0x10) = call_10_1;
        *(int64_t*)(call_10_1) = &vtable_TimeMgr;
        x20 = (int64_t)(call_10_1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x64))) != 0) goto loc_62d8b8;
        loc_62d934:
        x0 = 0;
        goto loc_62d938;
        // 0x62d830..0x62d948: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x62e7e0 (104 bytes, 26 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62e7e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa64();
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            sub_8bf6fc();
            auto call_1_2 = sub_123fa0c();
            x20 = (int64_t)(call_1_2);
            if (x20 != 0) {
                auto call_2_1 = sub_13a19f0();
                auto call_2_2 = sub_13a30d0(call_2_1, x20);
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = sub_13a1c50(x0, x19);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        return sub_139fc58((x0 + 16));
                    }
                }
            }
        }
        return 0;
        // 0x62e7e0..0x62e848: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x62e848 (208 bytes, 52 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62e848(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x20 = (int64_t)(call_0_2);
        if (x20 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                sub_14cfa34((x0 + 232), /* sret_x8= */ sp);
                auto call_2_2 = sub_14a2e4c(sp, /* sret_x8= */ sret_x8);
                x0 = (int64_t)(call_2_2);
                if (((local_0) & 1) == 0) goto loc_62e8d4;
                auto call_3_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_3_1);
                goto loc_62e8d4;
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_4_1 = sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        x0 = (int64_t)(call_4_1);
        loc_62e8d4:
        return x0;
        // 0x62e848..0x62e918: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x62e918 (664 bytes, 166 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62e918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_62e7e0();
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x21 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x18) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x21 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_5badac((x21 + 8), (x20 + 64));
            x22 = (int64_t)(call_3_1);
            if ((x21 + 16) == x22) goto loc_62e9e8;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x22 + 56));
            goto loc_62e9ec;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_5_1 = sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        x0 = (int64_t)(call_5_1);
        loc_62eb04:
        return x0;
        loc_62e9e8:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_62e9ec:
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_7_1 = sub_5d8abc(&local_38);
        if (((call_7_1) & 1) != 0) {
            auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, &local_38, /* sret_x8= */ &local_40);
            auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
            x21 = (int64_t)(call_8_1);
            if (((call_8_3) & 1) != 0) goto loc_62ea64;
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 == 0) goto loc_62ea64;
            auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
            x21 = (int64_t)(call_10_1);
            goto loc_62ea68;
        }
        sub_5ba964(&local_20, "[", 21);
        loc_62eab8:
        sub_14cfd1c((x20 + 40), /* sret_x8= */ &local_8);
        sub_14a4c04(&local_8, "{", &local_20, /* sret_x8= */ sret_x8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_21_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_21_1);
        goto loc_62eb04;
        loc_62ea64:
        x21 = 0;
        loc_62ea68:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        sub_c6f2f8(x21, /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(int32_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5b5f6c(&local_20, 0);
        local_30 = (int64_t)(local_18);
        *(__int128*)(&local_20) = *(__int128*)(&local_8);
        goto loc_62eab8;
        // 0x62e918..0x62ebb0: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // helper @ 0x62ebb0 (404 bytes, 101 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62ebb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            if (x0 != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_4_1 = sub_111b26c(x20);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (((call_4_1) & 1) == 0) {
                    if (x20 == 0) goto loc_62ed04;
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x64))) == 0) goto loc_62ed38;
                }
                loc_62ec48: // loop header
                local_8 = 0;
                local_10 = 0;
                if (x20 == 0) {
                    auto call_8_1 = operator_new@plt(104);
                    memset@plt(call_8_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_8_1;
                    *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_8_1);
                }
                auto call_9_1 = sub_111b408(x20);
                sub_13a1cdc(x19, call_9_1, &local_10, &local_8);
                x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x19 == 0) {
                    auto call_10_1 = operator_new@plt(104);
                    memset@plt(call_10_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_10_1;
                    *(int64_t*)(call_10_1) = &vtable_TimeMgr;
                    x19 = (int64_t)(call_10_1);
                }
                auto call_11_1 = sub_111b408(x19);
                x0 = (int64_t)(((x20 - call_11_1) & (~((int64_t)((x20 - call_11_1)) >> 63))));
            }
        }
        loc_62ece0: // loop header
        return x0;
        loc_62ed04:
        auto call_14_1 = operator_new@plt(104);
        memset@plt(call_14_1, 0, 104);
        *(int64_t*)((char*)(x22) + 0x10) = call_14_1;
        *(int64_t*)(call_14_1) = &vtable_TimeMgr;
        x20 = (int64_t)(call_14_1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x64))) != 0) goto loc_62ec48;
        loc_62ed38:
        x0 = 0;
        goto loc_62ece0;
        // 0x62ebb0..0x62ed44: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x6327cc (428 bytes, 107 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6327cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_62d280();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_75c2b8();
            auto call_1_2 = operator_new@plt(32);
            local_10 = (int64_t)(call_1_2);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_1_2) + 0xb) = *(__int128*)((char*)("RiftZombossAvailabiltyTimer") + 0xb);
            *(__int128*)(call_1_2) = *(__int128*)("RiftZombossAvailabiltyTimer");
            *(uint8_t*)((char*)(call_1_2) + 0x1b) = 0;
            auto call_1_3 = sub_75c7c0(call_1_1, sp);
            x19 = (int64_t)(((int32_t)(call_1_3)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)x19) & 1) == 0) goto loc_63292c;
            sub_8bf6fc();
            auto call_4_2 = sub_123fa0c();
            x0 = (int64_t)(call_4_2);
            x19 = (int64_t)(call_4_2);
            if (x0 == 0) goto loc_632930;
            auto call_5_1 = sub_13a19f0();
            auto call_5_2 = sub_13a30d0(call_5_1, x19);
            x0 = (int64_t)(call_5_2);
            if (x0 == 0) goto loc_632930;
            auto call_6_1 = sub_d9f340((x0 + 64));
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) goto loc_632930;
            sub_8bf6fc();
            auto call_7_2 = sub_1456dc4();
            sub_8bf6fc();
            auto call_7_4 = sub_123fa0c();
            auto call_7_5 = sub_13a19f0();
            auto call_7_6 = sub_13a30d0(call_7_5, call_7_4);
            auto call_7_7 = sub_d9f340((call_7_6 + 64));
            s0 = (float)(simd_scvtf(*(float*)((char*)(call_7_7) + 0x40))); // 0x6328c4
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x21 = (int64_t)(((int64_t)(((s0 * 3600.0f) + ((float)((int64_t)(call_7_2)))))));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(104);
                memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_111b408(x19);
            auto call_9_2 = sub_62d830();
            x0 = (int64_t)(((call_9_2 < (x21 - call_9_1)) ? call_9_2 : (x21 - call_9_1)));
            goto loc_632930;
        }
        x0 = 0;
        loc_632930:
        return x0;
        loc_63292c:
        auto call_11_1 = sub_62d830();
        x0 = (int64_t)(call_11_1);
        goto loc_632930;
        // 0x6327cc..0x632978: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x635504 (204 bytes, 51 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_635504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x21) >= (uint64_t)(0x38e38e38e38e38f)) goto loc_6355b0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 72));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_6355d0(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
                    x21 = (int64_t)((x21 + 72));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_6355b0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x635504..0x6355d0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6355d0 (564 bytes, 141 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6355d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6357a0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_635660;
                goto loc_635670;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_635660:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_635670:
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
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6357a8;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_6356ec;
                goto loc_6356fc;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_6356ec:
            auto call_16_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_6356fc:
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
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_6357b0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_635774;
                goto loc_635784;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_24_1);
            loc_635774:
            auto call_25_1 = memcpy@plt(x22, x20, x23);
            x0 = (int64_t)(call_25_1);
            loc_635784:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        return x0;
        loc_6357a0:
        throw_length_error_0x5ac64c(arg0);
        loc_6357a8:
        throw_length_error_0x5ac64c(x21);
        loc_6357b0:
        throw_length_error_0x5ac64c(x22);
        // 0x6355d0..0x635804: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x635804 (152 bytes, 38 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_635804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_635884;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                }
                x22 = (int64_t)((x21 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_635888;
        }
        return x0;
        loc_635884:
        x0 = (int64_t)(x20);
        loc_635888:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x635804..0x63589c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x637920 (64 bytes, 16 instructions, role=helper_d4, classCallers=27)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_637920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)(arg0));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x0))) - 1)))) >= (uint64_t)(3)) {
            if (((int32_t)x8) == 4) goto loc_63794c;
            if (((int32_t)x8) != 5) {
                return 0;
            }
        }
        return sub_152362c(*(int64_t*)((x0 + 8)));
        loc_63794c:
        return sub_152362c(*(int64_t*)((x0 + 16)));
        // 0x637920..0x637960: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6948e8 (392 bytes, 98 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6948e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_693964(/* sret_x8= */ &local_8);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (arg1 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x70));
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x78));
            if (x8 != x9) {
                x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                x19 = 0;
                do {
                    x11 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
                    if (x11 > x10) {
                        if (x19 != 0) {
                            if (x11 >= *(int64_t*)((char*)(x19) + 0x18)) goto loc_6949f0;
                        }
                        x19 = (int64_t)(x8);
                    }
                    loc_6949f0:
                    x8 = (int64_t)((x8 + 160));
                } while (x9 != x8);
                goto loc_694a04;
            }
            x19 = 0;
        }
        loc_694a04:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6948e8..0x694a70: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0x78b974 (1708 bytes, 427 instructions, role=helper_d1, classCallers=21)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_78b974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_118 = 0, local_148 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_48 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_9c = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_bc = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        local_28 = (int64_t)(arg3);
        local_30 = (int64_t)(arg2);
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 203);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 230);
        sub_5d7904(g_data_0x25701e0);
        auto call_0_4 = sub_152362c();
        local_80 = 0;
        local_3c = (int64_t)(((int32_t)(((int32_t)(call_0_4)))));
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 500);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 325);
        auto call_0_7 = sub_940650(*(int64_t*)(0x2593760), 0, ((float)((int32_t)(((int32_t)(call_0_5))))), ((float)((int32_t)(((int32_t)(call_0_6))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 17);
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_11 = sub_5e7aa4(g_data_0x25701e0);
        sub_5e7aa4(g_data_0x2570208);
        auto call_0_13 = sub_78dc64(*(int64_t*)(0x2575a10));
        auto call_0_14 = sub_12bf9d8(&local_b0, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(call_0_1)))), ((int32_t)(((int32_t)(call_0_2)))), ((int32_t)(((int32_t)(call_0_9)))), ((int32_t)(((int32_t)(call_0_10)))), call_0_11);
        x19 = (int64_t)(call_0_7);
        x22 = (int64_t)(((int32_t)(call_0_1)));
        x23 = 0x25a4618;
        x24 = (int64_t)(arg1);
        x25 = (int64_t)(call_0_14);
        x26 = (int64_t)(&local_e8);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        x25->vfunc_53(&local_80);
        auto call_2_2 = sub_6d0e74(*(int64_t*)(x23), 12);
        auto call_2_3 = sub_6d0e74(*(int64_t*)(x23), 10);
        auto call_2_4 = sub_6d0e74(*(int64_t*)(x23), 24);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(x23), 20);
        local_b0 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        local_b4 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        local_b8 = (int64_t)(((int32_t)((((int32_t)x22) - ((int32_t)(call_2_4))))));
        local_bc = (int64_t)(((int32_t)((((int32_t)(local_3c)) - ((int32_t)(call_2_5))))));
        sub_12ba960(x25, &local_b0);
        *(__int128*)((char*)(x26) + 0x74) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(x26) + 0x68) = *(__int128*)((char*)(arg1) + 0x8);
        local_148 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd458(x19, x25, &local_148);
        auto call_2_8 = sub_5d7904(g_data_0x2570230);
        auto call_2_9 = sub_5d7904(g_data_0x2570230);
        local_70 = 0;
        auto call_2_10 = operator_new@plt(712);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 4);
        sub_153bc90(&local_48, 1);
        auto call_2_13 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_2_10, 3, ((x19 == 0) ? 0 : (x19 + 184)), &local_b0, &local_48, call_2_13);
        x21 = (int64_t)(*(int32_t*)((char*)(call_2_8) + 0x48));
        x24 = (int64_t)(((x19 == 0) ? 0 : (x19 + 184)));
        x25 = (int64_t)(call_2_10);
        x27 = (int64_t)(&vtable_Sexy_Delegate0);
        x28 = (int64_t)(*(int32_t*)((char*)(call_2_9) + 0x4c));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        x25->vfunc_53(&local_70);
        sub_637758(&local_b0, g_data_0x2570230, 1);
        sub_637758(&local_48, g_data_0x2570230, 1);
        sub_12ba628(x25, &local_b0, &local_48);
        auto call_4_5 = sub_6d0e74(*(int64_t*)(x23), 0);
        auto call_4_6 = sub_6d0e74(*(int64_t*)(x23), 0);
        local_b0 = (int64_t)(((int32_t)(((int32_t)(call_4_5)))));
        local_b4 = (int64_t)(((int32_t)(call_4_6)));
        local_b8 = (int64_t)(((int32_t)x21));
        local_bc = (int64_t)(((int32_t)x28));
        sub_12ba960(x25, &local_b0);
        x25->vfunc_18(1);
        local_118 = (int64_t)((x27 + 16));
        sub_10dd458(x19, x25, &local_118);
        auto call_4_10 = operator_new@plt(712);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 14);
        sub_153bc90(&local_48, 1);
        auto call_4_13 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_4_10, 1, x24, &local_b0, &local_48, call_4_13);
        x25 = (int64_t)(call_4_10);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        x25->vfunc_53(&local_80);
        sub_637758(&local_b0, g_data_0x25701e0, 3);
        sub_637758(&local_48, g_data_0x2570208, 3);
        sub_12ba628(x25, &local_b0, &local_48);
        auto call_6_5 = sub_6d0e74(*(int64_t*)(x23), 12);
        auto call_6_6 = sub_6d0e74(*(int64_t*)(x23), 10);
        auto call_6_7 = sub_6d0e74(*(int64_t*)(x23), 24);
        auto call_6_8 = sub_6d0e74(*(int64_t*)(x23), 20);
        local_b0 = (int64_t)(((int32_t)(((int32_t)(call_6_5)))));
        local_b4 = (int64_t)(((int32_t)(((int32_t)(call_6_6)))));
        local_b8 = (int64_t)(((int32_t)((((int32_t)x22) - ((int32_t)(call_6_7))))));
        local_bc = (int64_t)(((int32_t)((((int32_t)(local_3c)) - ((int32_t)(call_6_8))))));
        sub_12ba960(x25, &local_b0);
        auto call_6_10 = sub_c5e294();
        auto vcall_6_11 = call_6_10->vfunc_9();
        x25->vfunc_50((((int32_t)((~((int32_t)(vcall_6_11))))) & 1));
        *(__int128*)((char*)(x26) + 0x14) = *(__int128*)((char*)(local_30) + 0x14);
        *(__int128*)((char*)(x26) + 0x8) = *(__int128*)((char*)(local_30) + 0x8);
        local_e8 = (int64_t)((x27 + 16));
        sub_10dd458(x19, x25, &local_e8);
        *(__int128*)(&local_9c) = *(__int128*)((char*)(local_28) + 0x14);
        *(__int128*)(&local_90) = *(__int128*)((char*)(local_28) + 0x8);
        local_d0 = 0;
        auto call_6_14 = operator_new@plt(56);
        auto v6_15 = &vtable_std_function_func_PVZ2UILodReplayWidget_ShowLodReplayDialog_int_Sexy_Delegate0_Sexy_Delegate0_Sexy_Delegate0_0_std_allocator_PVZ2UILodReplayWidget_ShowLodReplayDialog_int_Sexy_Delegate0_Sexy_Delegate0_Sexy_Delegate0_0_void;
        *(int64_t*)((char*)(call_6_14) + 0x30) = *(int64_t*)((char*)(local_28) + 0x28);
        *(int64_t*)(call_6_14) = (v6_15 + 16);
        *(int64_t*)((char*)(call_6_14) + 0x8) = (x27 + 16);
        *(__int128*)((char*)(call_6_14) + 0x1c) = *(__int128*)(&local_9c);
        *(__int128*)((char*)(call_6_14) + 0x10) = *(__int128*)(&local_90);
        local_d0 = (int64_t)(call_6_14);
        sub_10ddda4(x19, 0, &local_b0);
        x0 = (int64_t)(local_d0);
        if (&local_b0 != x0) {
            if (x0 == 0) goto loc_78bf28;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_78bf24;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_78bf24:
        ((auto(*)(...))(x8))(x0);
        loc_78bf28:
        auto call_11_1 = operator_new@plt(240);
        sub_78c034();
        auto call_11_3 = sub_10de0a0(x19, call_11_1);
        x0 = (int64_t)(call_11_3);
        return x0;
        // 0x78b974..0x78c020: 427 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x78c034 (356 bytes, 89 instructions, role=helper_d2, classCallers=21)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_78c034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UILodReplayWidget;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        auto call_0_2 = sub_5e7aa4(g_data_0x2570280);
        *(int64_t*)((char*)(arg0) + 0xe8) = call_0_2;
        sub_14a2f54("[", /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 0xd0));
        x21 = (int64_t)((arg0 + 0xb8));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_10;
        *(__int128*)(arg0) = *(__int128*)(&local_0);
        sub_14a2f54("[", /* sret_x8= */ sp);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xe0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        }
        auto call_6_1 = sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_10;
        *(__int128*)(arg0) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x78c034..0x78c198: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x7aad68 (476 bytes, 119 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7aad68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = sub_142ce54(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(arg3)));
        if (((call_0_1) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2b9))) != 0) goto loc_7aae28;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x23c))) != 0) goto loc_7aae28;
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) != 4) goto loc_7aae28;
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
            }
            auto vcall_6_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_6_1);
            if (x0 != 0) {
                sub_1242904(x0, 0, *(float*)((char*)(arg0) + 0x318));
            }
            if ((((int32_t)x22) & 1) == 0) goto loc_7aae70;
            sub_caee34(*(int64_t*)(0x2574520));
            goto loc_7aaef8;
        }
        return sub_94046c(*(int64_t*)(0x2593760));
        loc_7aae28:
        *(uint8_t*)((char*)(arg0) + 0x2b9) = 1;
        x0 = (int64_t)((arg0 + 712));
        if (x0 != arg1) {
            auto v12_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_12_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v12_1);
            x0 = (int64_t)(call_12_2);
        }
        *(int32_t*)((char*)(arg0) + 0x2e0) = ((int32_t)x19);
        return x0;
        loc_7aae70:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_15_1 = operator_new@plt(72);
            memset@plt(call_15_1, 0, 72);
            *(int64_t*)(call_15_1) = &vtable_AudioMgr;
            *(int64_t*)((call_15_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_15_1;
            *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = (call_15_1 + 0x18);
            auto call_15_3 = operator_new@plt(16);
            *(int32_t*)(call_15_3) = 0;
            *(int64_t*)((char*)(call_15_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_15_1 + 56)), call_15_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_15_1 + 48)), call_15_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_15_1) + 0x28) = call_15_3;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Map_Select_Level", 0);
        loc_7aaef8:
        return sub_cad7cc(*(int64_t*)(0x2574520), arg1, ((int32_t)x19));
        // 0x7aad68..0x7aaf44: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x7afc0c (20 bytes, 5 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7afc0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x340) != *(int64_t*)((char*)(arg0) + 0x338));
        // 0x7afc0c..0x7afc20: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7b2f38 (360 bytes, 90 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b2f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        auto call_0_1 = sub_dd79bc(arg0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(call_0_1);
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        auto call_2_2 = sub_dd98b8(x20, &local_20, vcall_2_1);
        x0 = (int64_t)(call_2_2);
        if (((x0) & 1) != 0) {
            sub_14d5764("[#43966] WorldMap::PlayLevelOfTheDay - Starting level of the day from world map: %s", ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), /* sret_x8= */ &local_8);
            sub_1687d10(&local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_5_1 = sub_7aad68(arg0, &local_20, 2, 0);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x7b2f38..0x7b30a0: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x8ab308 (1944 bytes, 486 instructions, role=helper_d3, classCallers=27)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8ab308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(int64_t*)(arg0) = &vtable_GameObject;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0x8), (arg1 + 8));
        *(int64_t*)(arg0) = &vtable_PropertySheetBase;
        auto call_0_3 = sub_8abaa0((arg0 + 0x10), (arg1 + 16));
        *(int64_t*)(arg0) = &vtable_LevelOfTheDayEventEntry;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)((arg1 + 0x28));
        x22 = (int64_t)(arg1);
        x28 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8a8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_8ab3fc;
                goto loc_8ab40c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            *(int64_t*)((char*)(arg0) + 0x38) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_8ab3fc:
            auto call_7_1 = memcpy@plt(x23, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_8ab40c:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x40));
        x27 = (int64_t)((arg0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8b0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_8ab48c;
                goto loc_8ab49c;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x48) = x20;
            *(int64_t*)((char*)(arg0) + 0x50) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x40) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            loc_8ab48c:
            auto call_16_1 = memcpy@plt(x23, x21, x20);
            x0 = (int64_t)(call_16_1);
            loc_8ab49c:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x58));
        x26 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8b8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x20 << 1)));
                x24 = (int64_t)((x26 + 0x1));
                if (x20 != 0) goto loc_8ab51c;
                goto loc_8ab52c;
            }
            auto call_24_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x60) = x20;
            *(int64_t*)((char*)(arg0) + 0x68) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x58) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_24_1);
            loc_8ab51c:
            auto call_25_1 = memcpy@plt(x24, x21, x20);
            x0 = (int64_t)(call_25_1);
            loc_8ab52c:
            *(uint8_t*)((char*)(x24) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x70)) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x70));
        x24 = (int64_t)((arg0 + 0x70));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8c0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x20 << 1)));
                x25 = (int64_t)((x24 + 0x1));
                if (x20 != 0) goto loc_8ab5ac;
                goto loc_8ab5bc;
            }
            auto call_33_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x78) = x20;
            *(int64_t*)((char*)(arg0) + 0x80) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x70) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_33_1);
            loc_8ab5ac:
            auto call_34_1 = memcpy@plt(x25, x21, x20);
            x0 = (int64_t)(call_34_1);
            loc_8ab5bc:
            *(uint8_t*)((char*)(x25) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x88));
        x25 = (int64_t)((arg0 + 0x88));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x90));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8c8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x20 << 1)));
                x26 = (int64_t)((x25 + 0x1));
                if (x20 != 0) goto loc_8ab638;
                goto loc_8ab648;
            }
            auto call_42_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x90) = x20;
            *(int64_t*)((char*)(arg0) + 0x98) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x88) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_42_1);
            loc_8ab638:
            auto call_43_1 = memcpy@plt(x26, x21, x20);
            x0 = (int64_t)(call_43_1);
            loc_8ab648:
            *(uint8_t*)((char*)(x26) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xa0));
        x26 = (int64_t)((arg0 + 0xa0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8d0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x20 << 1)));
                x27 = (int64_t)((x26 + 0x1));
                if (x20 != 0) goto loc_8ab6c4;
                goto loc_8ab6d4;
            }
            auto call_51_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xa8) = x20;
            *(int64_t*)((char*)(arg0) + 0xb0) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0xa0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_51_1);
            loc_8ab6c4:
            auto call_52_1 = memcpy@plt(x27, x21, x20);
            x0 = (int64_t)(call_52_1);
            loc_8ab6d4:
            *(uint8_t*)((char*)(x27) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xb8));
        x27 = (int64_t)((arg0 + 0xb8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8d8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x28 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_8ab750;
                goto loc_8ab760;
            }
            auto call_60_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xc0) = x20;
            *(int64_t*)((char*)(arg0) + 0xc8) = call_60_1;
            *(int64_t*)((char*)(arg0) + 0xb8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x28 = (int64_t)(call_60_1);
            loc_8ab750:
            auto call_61_1 = memcpy@plt(x28, x21, x20);
            x0 = (int64_t)(call_61_1);
            loc_8ab760:
            *(uint8_t*)((char*)(x28) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xd0));
        x28 = (int64_t)((arg0 + 0xd0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x28) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xd8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8e0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xe0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x28) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x28 + 0x1));
                if (x20 != 0) goto loc_8ab7e4;
                goto loc_8ab7f4;
            }
            auto call_69_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xd8) = x20;
            *(int64_t*)((char*)(arg0) + 0xe0) = call_69_1;
            *(int64_t*)((char*)(arg0) + 0xd0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_69_1);
            loc_8ab7e4:
            auto call_70_1 = memcpy@plt(x23, x21, x20);
            x0 = (int64_t)(call_70_1);
            loc_8ab7f4:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) - 0x8) = *(int64_t*)((char*)(arg1) + 0xe8);
        x8 = (int64_t)((arg1 + 0xf0));
        x20 = (int64_t)((arg0 + 0xf0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xf8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8ab8ec;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x100));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_8ab874;
                goto loc_8ab884;
            }
            auto call_78_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xf8) = x21;
            *(int64_t*)((char*)(arg0) + 0x100) = call_78_1;
            *(int64_t*)((char*)(arg0) + 0xf0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_78_1);
            loc_8ab874:
            auto call_79_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_79_1);
            loc_8ab884:
            *(uint8_t*)((char*)(x20) + x21) = 0;
        }
        return x0;
        loc_8ab8a8:
        throw_length_error_0x5ac64c(arg0);
        loc_8ab8b0:
        throw_length_error_0x5ac64c(x27);
        loc_8ab8b8:
        throw_length_error_0x5ac64c(x26);
        loc_8ab8c0:
        throw_length_error_0x5ac64c(x24);
        loc_8ab8c8:
        throw_length_error_0x5ac64c(x25);
        loc_8ab8d0:
        throw_length_error_0x5ac64c(x26);
        loc_8ab8d8:
        throw_length_error_0x5ac64c(x27);
        loc_8ab8e0:
        throw_length_error_0x5ac64c(x28);
        loc_8ab8ec:
        throw_length_error_0x5ac64c(x20);
        // 0x8ab308..0x8abaa0: 486 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 131 basic blocks (12 unwind)
    }

    // helper @ 0x93ec08 (252 bytes, 63 instructions, role=helper_d5, classCallers=17)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93ec08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        sub_14e8810(/* sret_x8= */ &local_20);
        sub_14e867c(*(int64_t*)(0x2599998), /* sret_x8= */ &local_8);
        x20 = (int64_t)(&local_8);
        x21 = (int64_t)(local_8);
        if (((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_10) == 12) {
            auto call_1_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (x20 | 1) : local_18), "asus Nexus 7", 12);
            x20 = (int64_t)(((((int32_t)(call_1_1)) == 0) ? 2 : (2 + 1)));
            if ((((int32_t)x21) & 1) != 0) goto loc_93eca0;
            goto loc_93eca8;
        }
        x20 = 3;
        if ((((int32_t)x21) & 1) != 0) {
            loc_93eca0:
            operator_delete@plt(local_18);
        }
        loc_93eca8:
        x8 = 0;
        x9 = (int64_t)(local_24);
        x10 = (int64_t)(((int32_t)x20));
        x11 = (int64_t)(g_data_0x1bbd334);
        loc_93ecbc: // loop header
        x0 = (int64_t)(*(int32_t*)((char*)(x11) + (x8 << 2)));
        if (((int32_t)x9) > ((int32_t)(x0))) {
            x8 = (int64_t)((x8 + 1));
            if (x8 < x10) goto loc_93ecbc;
            x0 = (int64_t)(*(int32_t*)((char*)(x11) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x20) - 1))))) << 2)));
        }
        return x0;
        // 0x93ec08..0x93ed04: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x94341c (212 bytes, 53 instructions, role=helper_d3, classCallers=31)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94341c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0;
        std::string sso_0 = "CoinQuickStore";
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg3) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg3) + 0x8);
        auto call_0_1 = sub_942bd8(arg0, 1, sp, arg1, (((int32_t)(arg2)) & 1), &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x94341c..0x9434f0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x9eb31c (56 bytes, 14 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9eb31c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb9))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xe0))) == 0) goto loc_9eb330;
        }
        return x0;
        loc_9eb330:
        auto call_3_1 = sub_12b0ae4(*(int64_t*)((char*)(x0) + 0x10));
        return call_3_1->vfunc_4(0);
        // 0x9eb31c..0x9eb354: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x9ef5f0 (524 bytes, 131 instructions, role=helper_d3, classCallers=17)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ef5f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
        }
        sub_11beef0(x21, 84, /* sret_x8= */ &local_8);
        loc_9ef6ac: // loop header
        auto call_3_1 = sub_14ea3cc(&local_8);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_8, /* sret_x8= */ sp);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0xec))) == ((int32_t)x20)) goto loc_9ef76c;
            RtWeakPtr_Reset_0x14d9154(sret_x8);
            sub_14ea3b0(&local_8);
            goto loc_9ef6ac;
        }
        sub_14ea1fc(&local_8);
        auto call_10_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_10_2);
        loc_9ef774:
        return x0;
        loc_9ef76c:
        auto call_11_1 = sub_14ea1fc(&local_8);
        x0 = (int64_t)(call_11_1);
        goto loc_9ef774;
        // 0x9ef5f0..0x9ef7fc: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (5 unwind)
    }

    // helper @ 0xa84cd8 (8 bytes, 2 instructions, role=helper_d6, classCallers=17)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a84cd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 32);
        // 0xa84cd8..0xa84ce0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa0df4 (80 bytes, 20 instructions, role=helper_d5, classCallers=17)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa0df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5c0c38(arg1, *(int64_t*)(arg1), *(int64_t*)((char*)(arg0) + 0x128), *(int64_t*)((char*)(arg0) + 0x130));
        if (*(int64_t*)((char*)(arg0) + 0x3e0) != 0) {
            auto call_1_1 = sub_a84cd8();
            sub_aa0e44(arg1, *(int64_t*)(arg1), *(int64_t*)(call_1_1), *(int64_t*)((char*)(call_1_1) + 0x8));
        }
        return sub_5c0a44(arg1);
        // 0xaa0df4..0xaa0e44: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xabeb74 (356 bytes, 89 instructions, role=helper_d4, classCallers=27)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abeb74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(arg2));
        x22 = (int64_t)(((int32_t)(arg3)));
        x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x21 != x27) {
            x28 = (int64_t)((sp | 1));
            do {
                local_0 = 0;
                local_10 = 0;
                auto call_2_1 = strlen@plt(arg4);
                x23 = (int64_t)(call_2_1);
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_abecb0;
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x23 << 1))));
                    x24 = (int64_t)(x28);
                    if (x23 != 0) goto loc_abec24;
                    goto loc_abec34;
                }
                auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_6_1);
                loc_abec24:
                memcpy@plt(x24, arg4, x23);
                loc_abec34:
                *(uint8_t*)((char*)(x24) + x23) = 0;
                auto vcall_8_1 = x21->vfunc_5(((int32_t)x22), sp);
                x0 = (int64_t)(vcall_8_1);
                if (((local_0) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_9_1);
                }
                x21 = (int64_t)((x21 + 48));
            } while (x27 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_abecb0:
        throw_length_error_0x5ac64c(sp);
        // 0xabeb74..0xabecd8: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xb66670 (168 bytes, 42 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b66670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_0 = "YetiEvent";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        return (((int32_t)x19) & 1);
        // 0xb66670..0xb66718: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc2d004 (4 bytes, 1 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2d004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc2d004..0xc2d008: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc99878 (128 bytes, 32 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c99878(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x22) {
            loc_c99898: // loop header
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_3(arg1);
            x20 = (int64_t)(*(int64_t*)(x21));
            x21 = (int64_t)((x21 + 0x8));
            if (((vcall_1_1) & 1) == 0) {
                if (x22 != x21) goto loc_c99898;
                goto loc_c998e4;
            }
            if (x20 != 0) {
                return x20->vfunc_4(arg1);
            }
        }
        loc_c998e4:
        return 0;
        // 0xc99878..0xc998f8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc9a6ac (128 bytes, 32 instructions, role=helper_d4, classCallers=17)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9a6ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x22) {
            loc_c9a6cc: // loop header
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_3(arg1);
            x20 = (int64_t)(*(int64_t*)(x21));
            x21 = (int64_t)((x21 + 0x8));
            if (((vcall_1_1) & 1) == 0) {
                if (x22 != x21) goto loc_c9a6cc;
                goto loc_c9a718;
            }
            if (x20 != 0) {
                return x20->vfunc_7(arg1);
            }
        }
        loc_c9a718:
        return 0;
        // 0xc9a6ac..0xc9a72c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xcad7cc (1008 bytes, 252 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cad7cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2574820));
        if (x22 == 0) {
            operator_new@plt(280);
            sub_d7f154();
            x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        auto call_2_1 = sub_8bf6fc();
        sub_d7f1a8(x22, call_2_1, arg1, /* sret_x8= */ &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        if (x0 == 0) {
            auto call_3_1 = operator_new@plt(280);
            sub_d7f154(call_3_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        auto call_4_1 = sub_d7f9d8(x0, &local_8);
        x0 = (int64_t)(call_4_1);
        if (((x0) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
            if (x0 == 0) {
                auto call_6_1 = operator_new@plt(280);
                sub_d7f154(call_6_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
            }
            auto call_7_1 = sub_d7fbe0(x0, &local_8, 1);
            x0 = (int64_t)(call_7_1);
            if (((x0) & 1) != 0) {
                if (*(int64_t*)((char*)(x23) + 0x820) == 0) {
                    auto call_9_1 = operator_new@plt(280);
                    sub_d7f154(call_9_1);
                }
                auto call_10_1 = sub_d807cc();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                x22 = (int64_t)(call_10_1);
                if (x0 == 0) {
                    auto call_11_1 = operator_new@plt(232);
                    sub_9ea554(call_11_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xfa8));
                }
                sub_9ef5f0(x0, *(int32_t*)((char*)(x22) + 0x80), /* sret_x8= */ sp);
                auto call_12_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_2, sp, /* sret_x8= */ &local_20);
                auto call_12_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x23 = (int64_t)(call_12_2);
                if (((call_12_4) & 1) != 0) goto loc_cad940;
                auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_13_1)));
                x0 = (int64_t)(call_13_2);
                if (x0 == 0) goto loc_cad940;
                auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x23 = (int64_t)(call_14_1);
                goto loc_cad944;
            }
        }
        x22 = 0;
        loc_cad9e0:
        auto v23_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v23_1);
        if (x9 != 7) {
            if (x9 != 6) goto loc_cada64;
            auto call_25_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "egypt7", 6);
            x0 = (int64_t)(call_25_1);
            if (((int32_t)(x0)) != 0) goto loc_cada64;
            goto loc_cada48;
        }
        auto call_27_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "pirate1", 7);
        x0 = (int64_t)(call_27_1);
        if (((int32_t)(x0)) == 0) {
            loc_cada48:
            auto call_28_1 = sub_8bf6fc();
            auto call_28_2 = sub_1245b9c(call_28_1, 18);
            x0 = (int64_t)(call_28_2);
            if (((x0) & 1) == 0) {
                auto call_29_1 = sub_8bf6fc();
                *(int32_t*)((char*)(call_29_1) + 0x8) = 18;
                x0 = (int64_t)(call_29_1);
            }
        }
        loc_cada64:
        if ((((int32_t)x22) & 1) == 0) {
            x0 = (int64_t)((arg0 + 4936));
            if (x0 != arg1) {
                auto v32_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v32_1);
            }
            *(uint8_t*)((char*)(arg0) + 5056) = 0;
            *(int32_t*)((char*)(arg0) + 0x1340) = ((int32_t)x20);
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
                if (x0 != 0) {
                    x0->vfunc_3();
                }
            }
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
            auto call_36_1 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 10, 1, 1);
            x0 = (int64_t)(call_36_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_38_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        loc_cad940:
        x23 = 0;
        loc_cad944:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_17_2 = sub_8bf6fc();
        if (call_17_2 != x23) {
            x22 = 0;
        } else {
            x0 = (int64_t)((arg0 + 4936));
            x8 = (int64_t)((x22 + 40));
            x23 = (int64_t)(*(int32_t*)((char*)(x22) + 0x40));
            if (x0 != x8) {
                auto v20_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x38) : (x8 + 1));
                auto v20_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x28)) >> 1) : *(int64_t*)((char*)(x22) + 0x30));
                sub_5afa28(x0, v20_1, v20_2);
            }
            *(uint8_t*)((char*)(arg0) + 5056) = 1;
            *(int32_t*)((char*)(arg0) + 0x1340) = ((int32_t)x23);
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
            sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 10, 1, 1);
            sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
            x22 = 1;
        }
        auto call_22_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_22_1);
        goto loc_cad9e0;
        // 0xcad7cc..0xcadbbc: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 60 basic blocks (8 unwind)
    }

    // helper @ 0xcaee34 (16 bytes, 4 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caee34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xd0) = 1;
        return;
        // 0xcaee34..0xcaee44: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcb181c (220 bytes, 55 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb181c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_dd78d8();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (x19 != 0) {
                local_4 = 0;
                auto call_2_1 = sub_1245198(x19);
                x8 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
                x20 = (int64_t)(((int32_t)(call_2_1)));
                if (x8 == 0) {
                    operator_new@plt(24);
                    sub_dd9274();
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd38));
                }
                auto call_4_1 = sub_dd9310(x8, x19, &local_4);
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
                if (x8 != 0) {
                    *(uint8_t*)((char*)(x8) + 0x333) = ((int32_t)((((int32_t)((((int32_t)(local_4)) & (~((int32_t)x20))))) & 1)));
                }
            }
        }
        return x0;
        // 0xcb181c..0xcb18f8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xce5ec0 (988 bytes, 247 instructions, role=helper_d2, classCallers=59)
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

    // helper @ 0xce6aa4 (264 bytes, 66 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0xd7f1a8 (668 bytes, 167 instructions, role=helper_d3, classCallers=17)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7f1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_178 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_f0 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_d7f444(/* sret_x8= */ &local_70);
        sub_14d5764("%d", local_f0, /* sret_x8= */ &local_58);
        sub_6b2350(((char*)(&local_70) + 104), 95, /* sret_x8= */ &local_8);
        auto call_0_4 = sub_60fb50(&local_8, ((((local_58) & 1) == 0) ? (&local_58 | 1) : local_68), ((((local_58) & 1) == 0) ? ((uint64_t)(local_58) >> 1) : local_60));
        local_30 = (int64_t)(*(int64_t*)((char*)(call_0_4) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_0_4);
        *(int64_t*)(call_0_4) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        sub_6363d8(&local_20, 95);
        local_20 = 0;
        local_30 = 0;
        local_50 = (int64_t)(local_30);
        *(__int128*)(&local_40) = *(__int128*)(&local_20);
        auto v0_6 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        auto call_0_7 = sub_60fb50(&local_40, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v0_6);
        *(int64_t*)((char*)(&local_178) + 0x7) = *(int64_t*)((char*)(call_0_7) + 0x8);
        local_178 = (int64_t)(*(int64_t*)((char*)(call_0_7) + 0x1));
        *(int64_t*)(call_0_7) = 0;
        *(int64_t*)((char*)(call_0_7) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_7) + 0x10) = 0;
        x20 = (int64_t)(&local_178);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_7) + 0x10));
        x23 = (int64_t)(*(uint8_t*)(call_0_7));
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5c4644(sret_x8, 0);
        *(uint8_t*)(sret_x8) = ((int32_t)x23);
        *(int64_t*)((char*)(x20) + 0x7) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)(x20) + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = x22;
        *(int64_t*)((char*)(sret_x8) + 0x1) = local_178;
        local_178 = 0;
        if (((local_40) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_d7f35c;
            loc_d7f304: // loop header
            if (((local_8) & 1) != 0) goto loc_d7f36c;
            loc_d7f30c: // loop header
            if (((local_58) & 1) != 0) {
                loc_d7f314: // loop header
                operator_delete@plt(local_68);
            }
            loc_d7f31c: // loop header
            auto call_8_1 = SaveGameHeader_vfunc_2_0xd7f864(&local_70);
            x0 = (int64_t)(call_8_1);
            return x0;
        }
        operator_delete@plt(local_50);
        if (((local_20) & 1) == 0) goto loc_d7f304;
        loc_d7f35c:
        operator_delete@plt(local_30);
        if (((local_8) & 1) == 0) goto loc_d7f30c;
        loc_d7f36c:
        operator_delete@plt(local_18);
        if (((local_58) & 1) != 0) goto loc_d7f314;
        goto loc_d7f31c;
        // 0xd7f1a8..0xd7f444: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0xd7f444 (1056 bytes, 264 instructions, role=helper_d4, classCallers=17)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7f444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        sub_d7e5c8(sret_x8);
        *(int32_t*)((char*)(sret_x8) + 0x8) = 5;
        sub_113c374(0, /* sret_x8= */ sp);
        RtWeakPtr_CopyAssign_0x14d920c((sret_x8 + 144), (sp + 8));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((sp + 16));
        x24 = (int64_t)((sret_x8 + 0x98));
        x25 = (int64_t)(*(int64_t*)((sret_x8 + 0x98)));
        if (*(int64_t*)(x24) != 0) {
            x8 = (int64_t)(*(int64_t*)((sret_x8 + 0xa0)));
            x23 = (int64_t)((sret_x8 + 0xa0));
            if (x8 == x25) goto loc_d7f4f8;
            x26 = (int64_t)(x8);
            do {
                x26 = (int64_t)((x26 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x26);
            } while (x25 != x8);
            x0 = (int64_t)(*(int64_t*)(sret_x8));
            goto loc_d7f4fc;
        }
        x23 = (int64_t)((sret_x8 + 160));
        loc_d7f50c:
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x98) = local_10;
        *(int64_t*)(x23) = local_18;
        *(int32_t*)((char*)(sret_x8) + 0xb8) = ((int32_t)(local_30));
        *(int64_t*)((char*)(sret_x8) + 0xa8) = local_20;
        *(int64_t*)((char*)(sret_x8) + 0xb0) = local_28;
        local_0 = (int64_t)(&vtable_PropertySheetBase);
        GameObject_vfunc_2_0x8ae3f4(sp);
        sub_113be30(/* sret_x8= */ sp);
        RtWeakPtr_CopyAssign_0x14d920c((sret_x8 + 200), (sp + 8));
        x21 = (int64_t)(&vtable_PropertySheetBase);
        x24 = (int64_t)((sp + 16));
        x25 = (int64_t)((sret_x8 + 0xd0));
        x26 = (int64_t)(*(int64_t*)((sret_x8 + 0xd0)));
        if (*(int64_t*)(x25) != 0) {
            x8 = (int64_t)(*(int64_t*)((sret_x8 + 0xd8)));
            x23 = (int64_t)((sret_x8 + 0xd8));
            if (x8 == x26) goto loc_d7f5b8;
            x27 = (int64_t)(x8);
            do {
                x27 = (int64_t)((x27 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x27);
            } while (x26 != x8);
            x0 = (int64_t)(*(int64_t*)(x25));
            goto loc_d7f5bc;
        }
        x23 = (int64_t)((sret_x8 + 216));
        loc_d7f5cc:
        *(int64_t*)((char*)(x24) + 0x8) = 0;
        *(int64_t*)((char*)(x24) + 0x10) = 0;
        *(int64_t*)(x24) = 0;
        *(int64_t*)((char*)(sret_x8) + 0xd0) = local_10;
        *(int64_t*)(x23) = local_18;
        *(int32_t*)((char*)(sret_x8) + 0xf0) = ((int32_t)(local_30));
        *(int64_t*)((char*)(sret_x8) + 0xe0) = local_20;
        *(int64_t*)((char*)(sret_x8) + 0xe8) = local_28;
        local_0 = (int64_t)((x21 + 16));
        GameObject_vfunc_2_0x8ae3f4(sp);
        auto call_20_2 = sub_93ec08(*(int64_t*)(0x2593760));
        *(int32_t*)((char*)(sret_x8) + 0xf8) = ((int32_t)(((int32_t)(call_20_2))));
        x23 = 0x2593760;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            auto call_21_1 = operator_new@plt(232);
            sub_9ea554(call_21_1);
        }
        sub_9f0800(/* sret_x8= */ sp);
        x21 = (int64_t)((sret_x8 + 0x68));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x78)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x70) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_10;
        *(__int128*)(x21) = *(__int128*)(&local_0);
        auto call_25_2 = sub_93ee80(*(int64_t*)(x23));
        *(uint8_t*)((char*)(sret_x8) + 0x100) = ((int32_t)((((int32_t)(call_25_2)) & 1)));
        if (arg1 != 0) {
            *(int32_t*)((char*)(sret_x8) + 0x80) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xec)));
            auto call_26_1 = sub_123e4e8(arg1);
            *(int32_t*)((char*)(sret_x8) + 0x84) = ((int32_t)(call_26_1));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
        if (x0 != 0) {
            x8 = (int64_t)((x0 + 232));
            x20 = (int64_t)((sret_x8 + 40));
            if (x20 != x8) {
                auto v29_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0xe8)) >> 1) : *(int64_t*)((char*)(x0) + 0xf0));
                sub_5afa28(x20, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0xe8))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0xf8) : (x8 + 1)), v29_1);
                x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
            }
            *(int32_t*)((char*)(sret_x8) + 0x40) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2574520)) + 0x1340)));
            *(int32_t*)((char*)(sret_x8) + 0x44) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x11c)));
            sub_aa0df4(x0, (sret_x8 + 80));
            auto call_30_2 = sub_ce4d8c();
            auto call_30_3 = LevelOfTheDayModule_getRtClass_0x10b6db8();
            auto call_30_4 = sub_a84a1c(*(int64_t*)((char*)(call_30_2) + 0x3e0), call_30_3);
            x0 = (int64_t)(call_30_4);
            if (x0 != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x18));
            } else {
                x8 = -1;
            }
            *(int32_t*)((char*)(sret_x8) + 0x48) = ((int32_t)x8);
            auto call_33_1 = sub_65fe58();
            auto call_33_2 = sub_c9a6ac(call_33_1, x20);
            *(int32_t*)((char*)(sret_x8) + 0xfc) = ((int32_t)(call_33_2));
            x0 = (int64_t)(call_33_2);
        }
        return x0;
        loc_d7f4f8:
        x0 = (int64_t)(x25);
        loc_d7f4fc:
        *(int64_t*)(x23) = x25;
        operator_delete@plt(x0);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_d7f50c;
        loc_d7f5b8:
        x0 = (int64_t)(x26);
        loc_d7f5bc:
        *(int64_t*)(x23) = x26;
        operator_delete@plt(x0);
        *(int64_t*)(x25) = 0;
        *(int64_t*)((char*)(x25) + 0x8) = 0;
        *(int64_t*)((char*)(x25) + 0x10) = 0;
        goto loc_d7f5cc;
        // 0xd7f444..0xd7f864: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 60 basic blocks (7 unwind)
    }

    // helper @ 0xd7f9d8 (232 bytes, 58 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7f9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_d80850(arg0, arg1, g_data_0x2584ee0, /* sret_x8= */ sp);
        auto call_0_2 = sub_14d44f4(sp, 0);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            sub_d80850(arg0, arg1, g_data_0x2584ef8, /* sret_x8= */ sp);
            auto call_3_2 = sub_14d44f4(sp, 0);
            x19 = (int64_t)(((int32_t)(call_3_2)));
            if (((local_0) & 1) == 0) goto loc_d7fa74;
            operator_delete@plt(local_10);
            goto loc_d7fa74;
        }
        x19 = 0;
        loc_d7fa74:
        return (((int32_t)x19) & 1);
        // 0xd7f9d8..0xd7fac0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xd7fbe0 (408 bytes, 102 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7fbe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_fc = 0;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        auto call_0_1 = sub_d7f9d8(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_1) & 1) != 0) {
            if ((((int32_t)x21) & 1) != 0) {
                sub_d80850(arg0, arg1, g_data_0x2584ee0, /* sret_x8= */ sp);
                sub_14e4d50(*(int64_t*)(0x2593760), sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
            sub_d7e5c8(sp);
            auto call_4_2 = sub_d7fe08(arg0, arg1, sp);
            if (((call_4_2) & 1) == 0) goto loc_d7fd08;
            auto call_5_1 = sub_65fe58();
            auto call_5_2 = sub_c9a6ac(call_5_1, (sp + 40), /* sret_x8= */ sp);
            x0 = (int64_t)(call_5_2);
            x8 = (int64_t)(local_fc);
            x20 = 0;
            if (((int32_t)(x8)) != ((int32_t)(x0))) goto loc_d7fd0c;
            if (((int32_t)x8) == 0) goto loc_d7fd0c;
            auto call_7_1 = sub_d80318(x0, sp);
            if (((call_7_1) & 1) == 0) goto loc_d7fd08;
            *(uint8_t*)((char*)(arg0) + 0x8) = 1;
            sub_d80664((arg0 + 16), sp);
            x20 = 1;
            goto loc_d7fd0c;
        }
        if ((((int32_t)x21) & 1) != 0) {
            sub_d80850(arg0, arg1, g_data_0x2584ee0, /* sret_x8= */ sp);
            sub_14e4d50(*(int64_t*)(0x2593760), sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        x20 = 0;
        loc_d7fd14:
        return ((int32_t)x20);
        loc_d7fd08:
        x20 = 0;
        loc_d7fd0c:
        SaveGameHeader_vfunc_2_0xd7f864(sp);
        goto loc_d7fd14;
        // 0xd7fbe0..0xd7fd78: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xd7fe08 (1228 bytes, 307 instructions, role=helper_d4, classCallers=16)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7fe08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x22 = (int64_t)(arg0);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
        }
        sub_d80850(arg0, arg1, g_data_0x2584ef8, /* sret_x8= */ &local_18);
        sub_11bd548(x21, 0, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_5_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_5_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x88) = 0;
            *(int64_t*)(call_5_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_5_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_5_1 + 0x80)) = 0;
            memset@plt((call_5_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_5_1) + 0x78) = (call_5_1 + 0x80);
            *(int64_t*)((call_5_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_5_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x90) = (call_5_1 + 0x98);
            *(int32_t*)((char*)(call_5_1) + 0xa8) = 141;
            x21 = (int64_t)(call_5_1);
        }
        sub_11beef0(x21, 0, /* sret_x8= */ &local_18);
        x22 = (int64_t)(&SaveGameHeader_construct_0xd7e4c4);
        x27 = 0;
        loc_d7ff98: // loop header
        auto call_7_1 = sub_14ea3cc(&local_18);
        if (((call_7_1) & 1) != 0) {
            auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_8);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, &local_8, /* sret_x8= */ &local_10);
            auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x23 = (int64_t)(call_8_1);
            if (((call_8_4) & 1) == 0) {
                auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
                x0 = (int64_t)(call_9_2);
                if (x0 != 0) {
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x23 = (int64_t)(call_10_1);
                    goto loc_d80000;
                }
            }
            x23 = 0;
            loc_d80000:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (x23 != 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x20));
                if (*(int64_t*)((char*)(x28) + 0xf10) == 0) {
                    auto call_14_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x28) + 0xf10) = call_14_1;
                    auto call_14_2 = RtObject_getRtClass_0x1639f80();
                    call_14_1->vfunc_8("SaveGameHeader", call_14_2, x22);
                    SaveGameHeader_registerClass_0xd7e504();
                }
                auto vcall_15_1 = ((auto(*)(...))(x21))(x23);
                if (((vcall_15_1) & 1) != 0) {
                    sub_d80664(arg2, x23);
                    x27 = 1;
                }
            }
            sub_14ea3b0(&local_18);
            goto loc_d7ff98;
        }
        sub_14ea1fc(&local_18);
        auto v18_2 = (((((int32_t)(*(uint8_t*)((arg2 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg2 + 0x10))) >> 1) : *(int64_t*)((char*)((arg2 + 0x10)) + 0x8));
        auto v18_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x2 = (int64_t)(v18_2);
        x8 = (int64_t)((arg2 + 0x10));
        x9 = (int64_t)(*(uint8_t*)((arg2 + 0x10)));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)((arg2 + 0x10))) >> 1));
        x11 = (int64_t)(*(uint8_t*)(arg1));
        if (x2 == v18_3) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_d8011c;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d80118;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_d8011c;
            }
            if (x2 == 0) goto loc_d8011c;
            auto call_26_1 = memcmp@plt();
            if (((int32_t)(call_26_1)) == 0) goto loc_d8011c;
        }
        loc_d80118:
        x27 = 0;
        loc_d8011c:
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_29_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_29_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_29_1;
            *(int64_t*)((char*)(call_29_1) + 0x88) = 0;
            *(int64_t*)(call_29_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_29_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_29_1 + 0x80)) = 0;
            memset@plt((call_29_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_29_1) + 0x78) = (call_29_1 + 0x80);
            *(int64_t*)((call_29_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_29_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_29_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x90) = (call_29_1 + 0x98);
            *(int32_t*)((char*)(call_29_1) + 0xa8) = 141;
            x19 = (int64_t)(call_29_1);
        }
        auto call_30_1 = sub_11beda0(x19, 0);
        sub_14eb07c(call_30_1, 0);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_31_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_31_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_31_1;
            *(int64_t*)((char*)(call_31_1) + 0x88) = 0;
            *(int64_t*)(call_31_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_31_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_31_1 + 0x80)) = 0;
            memset@plt((call_31_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_31_1) + 0x78) = (call_31_1 + 0x80);
            *(int64_t*)((call_31_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_31_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_31_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x90) = (call_31_1 + 0x98);
            *(int32_t*)((char*)(call_31_1) + 0xa8) = 141;
            x19 = (int64_t)(call_31_1);
        }
        auto call_32_1 = sub_11beda0(x19, 0);
        sub_14eb07c(call_32_1, 1);
        return (((int32_t)x27) & 1);
        // 0xd7fe08..0xd802d4: 307 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 44 basic blocks (4 unwind)
    }

    // helper @ 0xd80318 (844 bytes, 211 instructions, role=helper_d4, classCallers=16)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d80318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_18 = 0, local_20 = 0, local_8 = 0, local_94 = 0, local_c0 = 0, local_c4 = 0, local_c8 = 0, local_f8 = 0, local_fc = 0;
        x19 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554();
            x20 = (int64_t)(call_1_1);
        }
        sub_9f0800(/* sret_x8= */ &local_10);
        auto v2_2 = (((((int32_t)(*(uint8_t*)((arg1 + 0x68)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x68))) >> 1) : *(int64_t*)((char*)((arg1 + 0x68)) + 0x8));
        x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
        x8 = (int64_t)(local_10);
        x10 = (int64_t)(((uint64_t)(local_10) >> 1));
        x11 = (int64_t)((arg1 + 0x68));
        x12 = (int64_t)(*(uint8_t*)((arg1 + 0x68)));
        x21 = (int64_t)(&local_10);
        if (x2 == v2_2) {
            x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x78) : (x11 + 1)));
            x9 = (int64_t)((x21 | 1));
            if ((((int32_t)x8) & 1) != 0) goto loc_d8042c;
            if (x2 != 0) {
                x10 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d8041c;
                    x1 = (int64_t)((x1 + 1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 1));
                } while (x10 != 0);
                x20 = 0;
                if ((((int32_t)x8) & 1) == 0) goto loc_d80424;
                loc_d803f0: // loop header
                operator_delete@plt(local_20);
                if ((((int32_t)x20) & 1) != 0) goto loc_d80444;
            }
            loc_d803fc: // loop header
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 != 0) goto loc_d8045c;
            loc_d80404: // loop header
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            goto loc_d8045c;
        }
        loc_d8041c:
        x20 = 1;
        if ((((int32_t)x8) & 1) != 0) goto loc_d803f0;
        loc_d80424:
        if ((((int32_t)x20) & 1) == 0) {
            goto loc_d803fc;
        }
        loc_d80444:
        x19 = 0;
        loc_d805dc:
        return ((int32_t)x19);
        loc_d8042c:
        if (x2 != 0) {
            auto call_16_1 = memcmp@plt();
            operator_delete@plt(x20);
            if (((int32_t)(((int32_t)(call_16_1)))) == 0) goto loc_d803fc;
            goto loc_d80444;
        }
        operator_delete@plt(x20);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) goto loc_d80404;
        loc_d8045c:
        sub_9ef5f0(x0, *(int32_t*)((char*)(arg1) + 0x80), /* sret_x8= */ &local_8);
        auto call_19_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_19_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_25_1 = sub_8bf6fc();
                sub_d7f444(call_25_1, call_25_1, /* sret_x8= */ &local_10);
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) != ((int32_t)(local_18))) goto loc_d805c8;
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xb0))) != ((int32_t)(local_c0))) goto loc_d805c8;
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xb4))) != ((int32_t)(local_c4))) goto loc_d805c8;
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xb8))) != ((int32_t)(local_c8))) goto loc_d805c8;
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xe8))) != ((int32_t)(local_f8))) goto loc_d805c8;
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xec))) != ((int32_t)(local_fc))) goto loc_d805c8;
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xf0))) != ((int32_t)(local_100))) goto loc_d805c8;
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xf8))) != ((int32_t)(local_108))) goto loc_d805c8;
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x84))) != ((int32_t)(local_94))) goto loc_d805c8;
                if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x100))) != ((int32_t)(local_110))) goto loc_d805c8;
                if ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x48))) & (1ULL << 31)) == 0) {
                    auto call_36_1 = sub_dd79bc();
                    auto call_36_2 = sub_8bf6fc();
                    auto call_36_3 = sub_dd94fc(call_36_1, call_36_2);
                    auto call_36_4 = sub_dd9800(call_36_1, call_36_3);
                    if (((int32_t)(call_36_4)) != ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)))) goto loc_d805c8;
                }
                x19 = 1;
                goto loc_d805cc;
            }
        }
        x19 = 0;
        loc_d805d4:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_d805dc;
        loc_d805c8:
        x19 = 0;
        loc_d805cc:
        SaveGameHeader_vfunc_2_0xd7f864(&local_10);
        goto loc_d805d4;
        // 0xd80318..0xd80664: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 53 basic blocks (4 unwind)
    }

    // helper @ 0xd80664 (352 bytes, 88 instructions, role=helper_d4, classCallers=17)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d80664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x20) : ((arg1 + 16) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x10)) >> 1) : *(int64_t*)((char*)(arg1) + 0x18));
            sub_5afa28((arg0 + 16), v1_1, v1_2);
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? (arg1 + 41) : *(int64_t*)((char*)(arg1) + 0x38));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x28)) >> 1) : *(int64_t*)((char*)(arg1) + 0x30));
            sub_5afa28((arg0 + 40), v1_4, v1_5);
            *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
            *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
            sub_644574((arg0 + 80), *(int64_t*)((char*)(arg1) + 0x50), *(int64_t*)((char*)(arg1) + 0x58));
            auto v1_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & 1) == 0) ? (arg1 + 105) : *(int64_t*)((char*)(arg1) + 0x78));
            auto v1_9 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x68)) >> 1) : *(int64_t*)((char*)(arg1) + 0x70));
            sub_5afa28((arg0 + 104), v1_8, v1_9);
        } else {
            *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
            *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
        }
        *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)((char*)(arg1) + 0x80);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 144), (arg1 + 144));
        if (arg0 != arg1) {
            sub_763274((arg0 + 152), *(int64_t*)((char*)(arg1) + 0x98), *(int64_t*)((char*)(arg1) + 0xa0));
            *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xb8)));
            *(int64_t*)((char*)(arg0) + 0xb0) = *(int64_t*)((char*)(arg1) + 0xb0);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200), (arg1 + 200));
            sub_763274((arg0 + 208), *(int64_t*)((char*)(arg1) + 0xd0), *(int64_t*)((char*)(arg1) + 0xd8));
        } else {
            *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xb8)));
            *(int64_t*)((char*)(arg0) + 0xb0) = *(int64_t*)((char*)(arg1) + 0xb0);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200), (arg1 + 200));
        }
        *(int32_t*)((char*)(arg0) + 0xf0) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xf0)));
        *(int64_t*)((char*)(arg0) + 0xe8) = *(int64_t*)((char*)(arg1) + 0xe8);
        *(int64_t*)((char*)(arg0) + 0xf8) = *(int64_t*)((char*)(arg1) + 0xf8);
        *(uint8_t*)((char*)(arg0) + 0x100) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x100)));
        return arg0;
        // 0xd80664..0xd807c4: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xd807cc (8 bytes, 2 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d807cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 16);
        // 0xd807cc..0xd807d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd9f340 (572 bytes, 143 instructions, role=helper_d4, classCallers=16)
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

    // helper @ 0xd9f57c (280 bytes, 70 instructions, role=helper_d5, classCallers=16)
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

    // helper @ 0xdd78d4 (4 bytes, 1 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd78d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdd78d4..0xdd78d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdd9310 (396 bytes, 99 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "LevelOfTheDay";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_2);
        x22 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x22) & 1) != 0) {
            auto call_3_1 = sub_947870(*(int64_t*)(0x2593760), 27);
            if (((call_3_1) & 1) == 0) {
                auto call_4_1 = sub_dd7a64();
                x22 = (int64_t)(call_4_1);
                if (x22 != 0) {
                    auto call_5_1 = sub_8bf6fc();
                    auto call_5_2 = sub_1241534(call_5_1, (x22 + 152));
                    if (((call_5_2) & 1) != 0) {
                        auto call_6_1 = sub_8bf6fc();
                        sub_12425fc(call_6_1, 27);
                    }
                }
            }
            *(uint8_t*)(arg2) = 0;
            if (arg1 != 0) {
                auto call_8_1 = sub_1245190(arg1);
                auto call_8_2 = sub_ddbdf4(call_8_1, ((int32_t)(call_8_1)));
                if (call_8_2 != 0) {
                    auto call_9_1 = sub_12451bc(arg1);
                    if (((call_9_1) & 1) == 0) goto loc_dd942c;
                    auto call_10_1 = sub_1245190(arg1);
                    sub_1244f50(arg1, ((int32_t)(call_10_1)));
                    *(uint8_t*)(arg2) = 1;
                    goto loc_dd942c;
                }
            }
            auto call_11_1 = sub_1245190(arg1);
            sub_1244f50(arg1, ((int32_t)(call_11_1)));
            loc_dd942c:
            auto call_12_1 = sub_1245198(arg1);
            x0 = (int64_t)(call_12_1);
            if (((x0) & 1) != 0) {
                auto call_13_1 = sub_dd964c(arg0);
                auto call_13_2 = sub_dd9524(arg0, arg1, call_13_1, 0);
                x0 = (int64_t)(call_13_2);
            }
        }
        return x0;
        // 0xdd9310..0xdd949c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xdd94fc (40 bytes, 10 instructions, role=helper_d5, classCallers=16)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd94fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            auto call_1_1 = sub_1245190(x1);
            return sub_ddbdf4(call_1_1, ((int32_t)(call_1_1)));
        }
        return 0;
        // 0xdd94fc..0xdd9524: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdd9524 (296 bytes, 74 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg3)));
        if (arg2 != 0) {
            auto call_1_1 = sub_c6fe58(*(int64_t*)((char*)(arg2) + 0x18));
            local_4 = 0;
            x22 = (int64_t)(((int32_t)(call_1_1)));
            if (*(int64_t*)((char*)(arg2) + 0x48) == *(int64_t*)((char*)(arg2) + 0x40)) {
                x0 = 0;
            } else {
                auto call_3_1 = sub_c6fe58(*(int64_t*)((char*)(arg2) + 0x18));
                auto call_3_2 = sub_ddc200(call_3_1, *(int64_t*)((char*)(arg2) + 0x40), ((int32_t)(call_3_1)), &local_4);
                x0 = (int64_t)(call_3_2);
            }
            auto call_4_1 = sub_65fe58(x0);
            auto call_4_2 = sub_c99878(call_4_1, (x0 + 64));
            x0 = (int64_t)(call_4_2);
            if (((x0) & 1) != 0) {
                auto call_5_1 = sub_1244f40(arg1);
                x0 = (int64_t)(call_5_1);
                if ((uint64_t)(((int32_t)x22)) <= (uint64_t)(((int32_t)(x0)))) {
                    if ((((int32_t)x21) & 1) == 0) goto loc_dd9620;
                }
                sub_96c79c(*(int64_t*)(0x2513070), g_data_0xdd78d4);
                sub_12452e4(arg1, ((int32_t)x22), *(int64_t*)((char*)(arg2) + 0x20), 0);
                sub_1454554(arg1);
                sub_14545a4(arg1);
                sub_1454644(arg1);
                sub_1454694(arg1);
                sub_145471c(arg1);
                sub_14545f4(arg1);
                auto call_7_9 = sub_145476c(arg1);
                x0 = (int64_t)(call_7_9);
            }
        }
        loc_dd9620:
        return x0;
        // 0xdd9524..0xdd964c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xdd964c (436 bytes, 109 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd964c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)(call_1_1) = &vtable_EventScheduleSystem;
            *(int64_t*)((char*)(x23) + 0x890) = call_1_1;
            RtWeakPtr_InitNull_0x14d90dc((call_1_1 + 0x8));
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            x20 = (int64_t)(call_1_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x890));
        }
        auto call_2_1 = sub_111b408(*(int64_t*)((char*)(arg0) + 0x8));
        sub_694554(x21, call_2_1, /* sret_x8= */ &local_20);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x21 = (int64_t)((x8 - x20));
        if (x21 != 0) {
            x23 = (int64_t)(((int64_t)(x21) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_dd97a8;
            auto call_4_1 = operator_new@plt(x21);
            local_18 = (int64_t)((call_4_1 + (x23 << 3)));
            x19 = (int64_t)(call_4_1);
            if (x21 > 0) {
                memcpy@plt(x19, x20, x21);
                local_10 = (int64_t)((x19 + x21));
                x8 = (int64_t)((x19 + x21));
                if (x21 == 0) goto loc_dd9758;
                if (x8 != x19) {
                    x8 = (int64_t)((((uint64_t)(x21) >> 3) << 3));
                    x9 = (int64_t)(x19);
                    do {
                        bool cond_8 = (*(int64_t*)((char*)(*(int64_t*)(x9)) + 0x40) != *(int64_t*)((char*)(*(int64_t*)(x9)) + 0x48));
                        int64_t prev_x9_8 = x9;
                        x9 = (int64_t)((x9 + 0x8));
                        x21 = (int64_t)(*(int64_t*)(prev_x9_8));
                        if (cond_8) goto loc_dd9758;
                        x8 = (int64_t)((x8 - 8));
                    } while (x8 != 0);
                }
            }
            x21 = 0;
            loc_dd9758:
            operator_delete@plt(x19);
        }
        if (x20 != 0) {
            operator_delete@plt(x20);
        }
        return x21;
        loc_dd97a8:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xdd964c..0xdd9800: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xdd9800 (20 bytes, 5 instructions, role=helper_d5, classCallers=16)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            return sub_c6fe58(*(int64_t*)((char*)(x1) + 0x18));
        }
        return -1;
        // 0xdd9800..0xdd9814: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdd98b8 (364 bytes, 91 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd98b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        if (x20 != 0) {
            auto call_1_1 = sub_1245190(arg2);
            auto call_1_2 = sub_ddbdf4(call_1_1, ((int32_t)(call_1_1)));
            local_0 = 0;
            x21 = (int64_t)(call_1_2);
            if (x21 == 0) goto loc_dd99bc;
            if (*(int64_t*)((char*)(x21) + 0x48) == *(int64_t*)((char*)(x21) + 0x40)) goto loc_dd99bc;
            auto call_3_1 = sub_c6fe58(*(int64_t*)((char*)(x21) + 0x18));
            auto call_3_2 = sub_ddc200(call_3_1, *(int64_t*)((char*)(x21) + 0x40), ((int32_t)(call_3_1)), sp);
            x0 = (int64_t)(call_3_2);
            x21 = (int64_t)(call_3_2);
            x24 = (int64_t)(sp);
            if (x0 == 0) goto loc_dd99bc;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_4_1 = sub_dd9a24(x0, (x21 + 64), arg2);
            x22 = (int64_t)((x21 + 64));
            if (((call_4_1) & 1) == 0) goto loc_dd99ec;
            x20 = (int64_t)(sp);
            if (x20 != x22) {
                auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x40))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x50) : (x22 + 1));
                auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x40)) >> 1) : *(int64_t*)((char*)(x21) + 0x48));
                sub_5afa28(sp, v6_1, v6_2);
            }
            if (x20 != arg1) {
                sub_5afa28(arg1, ((((local_0) & 1) == 0) ? (x24 | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            }
            x19 = 1;
            if (((local_0) & 1) == 0) goto loc_dd99c0;
            goto loc_dd99f8;
        }
        local_0 = 0;
        loc_dd99bc:
        x19 = 0;
        loc_dd99c0: // loop header
        return ((int32_t)x19);
        loc_dd99ec:
        x19 = 0;
        if (((local_0) & 1) == 0) goto loc_dd99c0;
        loc_dd99f8:
        operator_delete@plt(local_10);
        goto loc_dd99c0;
        // 0xdd98b8..0xdd9a24: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xdd9a24 (544 bytes, 136 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9a24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_65fe58();
        auto call_0_2 = sub_c998f8(call_0_1, arg1, 1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x26 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x4e8));
        x27 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x4f0));
        if (x26 != x27) {
            x28 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_dd9c1c;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_dd9af0;
                        goto loc_dd9b00;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_dd9af0:
                    memcpy@plt(x23, x22, x21);
                    loc_dd9b00:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_11_1 = sub_1241534(arg2, sp);
                x21 = (int64_t)(((int32_t)(call_11_1)));
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                if ((((int32_t)x21) & 1) == 0) goto loc_dd9be8;
                x26 = (int64_t)((x26 + 24));
            } while (x27 != x26);
        }
        auto call_15_1 = sub_dd7a64();
        x21 = (int64_t)(*(int64_t*)((char*)(call_15_1) + 0x68));
        x22 = (int64_t)(*(int64_t*)((char*)(call_15_1) + 0x70));
        if (x22 != x21) {
            auto v16_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x20 = (int64_t)(v16_1);
            do {
                auto v17_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x21));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                if (v17_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_dd9bdc;
                        x8 = (int64_t)((x21 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x19);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_dd9bd0;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_dd9bdc;
                    }
                    if (x20 == 0) goto loc_dd9bdc;
                    auto call_25_1 = memcmp@plt(x0, x19, x20);
                    if (((int32_t)(call_25_1)) == 0) goto loc_dd9bdc;
                }
                loc_dd9bd0:
                x21 = (int64_t)((x21 + 24));
            } while (x21 != x22);
        }
        loc_dd9bdc:
        x0 = (int64_t)((x22 == x21));
        loc_dd9bec:
        return x0;
        loc_dd9be8:
        x0 = 0;
        goto loc_dd9bec;
        loc_dd9c1c:
        throw_length_error_0x5ac64c(sp);
        // 0xdd9a24..0xdd9c44: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0xdd9dac (52 bytes, 13 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc(arg0);
        sub_dd9de0(arg0, call_0_1);
        auto call_0_3 = sub_dd7a64();
        return *(int32_t*)((char*)(call_0_3) + 0x58);
        // 0xdd9dac..0xdd9de0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdd9f90 (88 bytes, 22 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_8bf6fc();
        sub_dd9de0(arg0, call_0_2);
        auto call_0_4 = sub_dd7a64();
        auto call_0_5 = sub_12450c8(call_0_1);
        auto v0_6 = ((int32_t)(((int32_t)((((int32_t)(call_0_5)) - 1)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_4) + 0x58)))));
        auto v0_7 = (((int32_t)((((int32_t)(call_0_5)) - 1))) - (((int32_t)(v0_6)) * ((int32_t)(*(int32_t*)((char*)(call_0_4) + 0x58)))));
        return (((int32_t)((((int32_t)(v0_7)) + 1))) & (~((int32_t)(((int32_t)((((int32_t)(v0_7)) + 1)))) >> 31)));
        // 0xdd9f90..0xdd9fe8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdda740 (4 bytes, 1 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dda740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_dda744(arg0);
        // 0xdda740..0xdda744: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdda744 (820 bytes, 205 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dda744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((char*)(x22) + 0xd38) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_LevelOfTheDaySystem;
            x19 = (int64_t)(call_1_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int64_t*)((char*)(x19) + 0x8) = x20;
            *(int64_t*)((char*)(x19) + 0x10) = 0;
        }
        auto call_4_1 = sub_8bf6fc();
        sub_dd98b8(x19, &local_20, call_4_1);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x2574820));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(280);
            sub_d7f154(call_5_1);
            x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        auto call_6_1 = sub_8bf6fc();
        sub_d7f1a8(x19, call_6_1, &local_20, /* sret_x8= */ &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        if (x0 == 0) {
            auto call_7_1 = operator_new@plt(280);
            sub_d7f154(call_7_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        auto call_8_1 = sub_d7f9d8(x0, &local_8);
        if (((call_8_1) & 1) != 0) {
            sub_ddad50();
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd38));
            if (x19 == 0) {
                auto call_11_1 = operator_new@plt(24);
                *(int64_t*)((char*)(x22) + 0xd38) = call_11_1;
                *(int64_t*)(call_11_1) = &vtable_LevelOfTheDaySystem;
                x19 = (int64_t)(call_11_1);
                x20 = (int64_t)TimeMgr::GetInstance();
                *(int64_t*)((char*)(x19) + 0x8) = x20;
                *(int64_t*)((char*)(x19) + 0x10) = 0;
            }
            auto call_14_1 = sub_ddb178(x19);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            x19 = (int64_t)(((int32_t)(call_14_1)));
            if (x0 == 0) {
                auto call_15_1 = operator_new@plt(232);
                sub_9ea554(call_15_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_16_1 = x0->vfunc_3();
            auto call_16_2 = sub_123e72c(vcall_16_1);
            x20 = (int64_t)(vcall_16_1);
            if (((int32_t)x19) > ((int32_t)(call_16_2))) {
                x19 = 0;
                if (((local_8) & 1) != 0) goto loc_dda988;
                goto loc_dda990;
            }
            sub_123e78c(x20, ((int32_t)x19));
            auto vcall_19_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xdd78d0);
            sub_abeb74(*(int64_t*)(0x2513070), g_data_0xdd78d0, vcall_19_2, ((int32_t)x19), "Map");
            sub_ddad50();
        }
        x19 = 1;
        if (((local_8) & 1) != 0) {
            loc_dda988:
            operator_delete@plt(local_18);
        }
        loc_dda990:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        return ((int32_t)x19);
        // 0xdda744..0xddaa78: 205 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (6 unwind)
    }

    // helper @ 0xddaa78 (488 bytes, 122 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddaa78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((char*)(x23) + 0xd38) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_LevelOfTheDaySystem;
            x20 = (int64_t)(call_1_1);
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_6_1 = x0->vfunc_3();
        auto call_6_2 = sub_ddac60(x20, vcall_6_1);
        if (((call_6_2) & 1) != 0) {
            auto call_7_1 = sub_dda744(arg0);
            x0 = 1;
            if ((((int32_t)(((int32_t)(call_7_1)))) & 1) != 0) goto loc_ddabfc;
            local_0 = 0;
            local_0 = 36;
            *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xdda740);
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            std::string sso_0 = "GameReplayForCoins";
            sub_94341c(*(int64_t*)(0x2593760), sp, 1, &local_18);
            x0 = 0;
            goto loc_ddabfc;
        }
        sub_ddad50();
        x0 = 1;
        loc_ddabfc:
        return x0;
        // 0xddaa78..0xddac60: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xddac60 (240 bytes, 60 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddac60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_0 = "ReplayLODForCoins";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        x0 = 0;
        if (arg1 != 0) {
            if ((((int32_t)((((int32_t)x20) ^ 1))) & 1) == 0) {
                auto call_4_1 = sub_1245190(arg1);
                auto call_4_2 = sub_ddbdf4(call_4_1, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 != 0) {
                    auto call_5_1 = sub_c6fe58(*(int64_t*)((char*)(x0) + 0x18));
                    auto call_5_2 = sub_1244f48(arg1);
                    x0 = (int64_t)((((int32_t)(((int32_t)(call_5_1)))) == ((int32_t)(call_5_2))));
                }
            }
        }
        return x0;
        // 0xddac60..0xddad50: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xddad50 (508 bytes, 127 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddad50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8) != 0) {
            auto call_1_1 = sub_7b2f38();
            x0 = (int64_t)(call_1_1);
        } else {
            local_20 = 0;
            local_30 = 0;
            x19 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
            if (x19 == 0) {
                auto call_3_1 = operator_new@plt(24);
                *(int64_t*)((char*)(x22) + 0xd38) = call_3_1;
                *(int64_t*)(call_3_1) = &vtable_LevelOfTheDaySystem;
                x19 = (int64_t)(call_3_1);
                x20 = (int64_t)TimeMgr::GetInstance();
                *(int64_t*)((char*)(x19) + 0x8) = x20;
                *(int64_t*)((char*)(x19) + 0x10) = 0;
            }
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_7_1 = operator_new@plt(232);
                sub_9ea554(call_7_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_8_1 = x0->vfunc_3();
            auto call_8_2 = sub_dd98b8(x19, &local_20, vcall_8_1);
            x0 = (int64_t)(call_8_2);
            if (((x0) & 1) != 0) {
                sub_14d5764("[#43966] MainMenu::PlayLevelOfTheDay - Starting level of the day from main menu: %s", ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), /* sret_x8= */ &local_8);
                sub_1687d10(&local_8);
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                auto call_11_1 = sub_cad7cc(*(int64_t*)(0x2574520), &local_20, 2);
                x0 = (int64_t)(call_11_1);
            }
            if (((local_20) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_13_1);
            }
        }
        return x0;
        // 0xddad50..0xddaf4c: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0xddaf4c (556 bytes, 139 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddaf4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)(&g_data_0x2575d38) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_LevelOfTheDaySystem;
            x20 = (int64_t)(call_1_1);
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
        }
        auto call_4_1 = sub_8bf6fc();
        sub_dd98b8(x20, &local_20, call_4_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574820));
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(280);
            sub_d7f154(call_5_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x820));
        }
        auto call_6_1 = sub_8bf6fc();
        sub_d7f1a8(x20, call_6_1, &local_20, /* sret_x8= */ &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x820));
        if (x0 == 0) {
            auto call_7_1 = operator_new@plt(280);
            sub_d7f154(call_7_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x820));
        }
        auto call_8_1 = sub_d7f9d8(x0, &local_8);
        *(uint8_t*)(arg1) = ((int32_t)((((int32_t)(call_8_1)) & 1)));
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x820));
        if (x0 == 0) {
            auto call_9_1 = operator_new@plt(280);
            sub_d7f154(call_9_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x820));
        }
        auto call_10_1 = sub_d7fbe0(x0, &local_8, 0);
        x19 = (int64_t)(((int32_t)(call_10_1)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        return (((int32_t)x19) & 1);
        // 0xddaf4c..0xddb178: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0xddb178 (312 bytes, 78 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddb178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_2();
        if (((vcall_2_1) & 1) != 0) {
            auto call_3_1 = sub_8bf6fc();
            x19 = (int64_t)(call_3_1);
            if (x19 != 0) {
                auto call_4_1 = sub_1245190(x19);
                auto call_4_2 = sub_ddbdf4(call_4_1, ((int32_t)(call_4_1)));
                local_4 = 0;
                x20 = (int64_t)(call_4_2);
                if (x20 == 0) goto loc_ddb24c;
                if (*(int64_t*)((char*)(x20) + 0x48) == *(int64_t*)((char*)(x20) + 0x40)) goto loc_ddb24c;
                auto call_6_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
                auto call_6_2 = sub_ddc200(call_6_1, *(int64_t*)((char*)(x20) + 0x40), ((int32_t)(call_6_1)), &local_4);
                x20 = (int64_t)(call_6_2);
                if (x20 == 0) goto loc_ddb24c;
                auto call_7_1 = sub_1245070(x19);
                x22 = (int64_t)((x20 + 0xe8));
                x23 = (int64_t)(*(int32_t*)((x20 + 0xe8)));
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x4))) <= ((int32_t)(call_7_1))) goto loc_ddb280;
                x8 = 0;
                if ((((int32_t)x23) & (1ULL << 31)) == 0) goto loc_ddb290;
                goto loc_ddb24c;
            }
            local_4 = 0;
        }
        loc_ddb24c: // loop header
        auto call_11_1 = sub_dd7a64();
        x22 = (int64_t)((call_11_1 + 92));
        do {
            x0 = (int64_t)(*(int32_t*)(x22));
            return x0;
            loc_ddb280:
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0xec))) > 0));
            if ((((int32_t)x23) & (1ULL << 31)) != 0) goto loc_ddb24c;
            loc_ddb290:
        } while (((int32_t)x8) == 0);
        goto loc_ddb24c;
        // 0xddb178..0xddb2b0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xddbcbc (184 bytes, 46 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddbcbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            auto call_1_1 = sub_1245190(x1);
            auto call_1_2 = sub_ddbdf4(call_1_1, ((int32_t)(call_1_1)));
            x19 = (int64_t)(call_1_2);
        } else {
            x19 = 0;
        }
        x22 = (int64_t)(&vtable_EventScheduleSystem);
        loc_ddbcfc: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x890));
        if (x0 == 0) {
            auto call_5_1 = operator_new@plt(48);
            *(int64_t*)(call_5_1) = x22;
            *(int64_t*)((char*)(x21) + 0x890) = call_5_1;
            RtWeakPtr_InitNull_0x14d90dc((call_5_1 + 0x8));
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_5_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x890));
        }
        auto call_6_1 = sub_6948e8(x0, x19);
        x19 = (int64_t)(call_6_1);
        if (x19 != 0) {
            if (*(int64_t*)((char*)(x19) + 0x48) == *(int64_t*)((char*)(x19) + 0x40)) goto loc_ddbcfc;
        }
        return x19;
        // 0xddbcbc..0xddbd74: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xddbfa0 (492 bytes, 123 instructions, role=helper_d2, classCallers=26)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddbfa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x23 = 0;
        int64_t local_4 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            auto call_1_1 = sub_1245190(x1);
            auto call_1_2 = sub_ddbdf4(call_1_1, ((int32_t)(call_1_1)));
            local_4 = 0;
            x20 = (int64_t)(call_1_2);
            if (x20 == 0) goto loc_ddc008;
            if (*(int64_t*)((char*)(x20) + 0x48) != *(int64_t*)((char*)(x20) + 0x40)) goto loc_ddc0a8;
            x23 = 0;
            goto loc_ddc0c4;
        }
        local_4 = 0;
        loc_ddc008:
        *(int32_t*)(arg2) = -1;
        do {
            *(uint8_t*)(arg3) = 0;
            sub_8ae3a8(sret_x8);
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
            *(int64_t*)(sret_x8) = &vtable_LevelOfTheDayEventEntry;
            memset@plt((sret_x8 + 40), 0, 96);
            *(uint8_t*)((char*)(sret_x8) + 0x70) = 14;
            *(int64_t*)((char*)(sret_x8) + 0x71) = 0x746c7561666544;
            auto call_6_3 = memset@plt((sret_x8 + 136), 0, 96);
            *(int64_t*)((char*)(sret_x8) + 0xf8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x100) = 0;
            *(int64_t*)((char*)(sret_x8) + 0xf0) = 0;
            *(double*)((char*)(sret_x8) + 0xe8) = simd_splat_imm(0xffffffffffffffff);
            x0 = (int64_t)(call_6_3);
            loc_ddc080: // loop header
            return x0;
            loc_ddc0a8:
            auto call_9_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
            auto call_9_2 = sub_ddc200(call_9_1, *(int64_t*)((char*)(x20) + 0x40), ((int32_t)(call_9_1)), &local_4);
            x23 = (int64_t)(call_9_2);
            loc_ddc0c4:
            auto call_10_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
            *(int32_t*)(arg2) = ((int32_t)(call_10_1));
        } while (x23 == 0);
        *(uint8_t*)(arg3) = 1;
        auto call_11_1 = sub_8ab308(sret_x8, x23);
        x0 = (int64_t)(call_11_1);
        x8 = (int64_t)((x20 + 0x70));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x70)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_ddc108;
            goto loc_ddc12c;
        }
        if (*(int64_t*)((char*)(x20) + 0x78) != 0) {
            loc_ddc108:
            x0 = (int64_t)((sret_x8 + 160));
            if (x0 != x8) {
                auto call_16_1 = sub_5afa28(x0, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x80) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(x20) + 0x78)));
                x0 = (int64_t)(call_16_1);
            }
        }
        loc_ddc12c:
        x8 = (int64_t)((x20 + 0x88));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x88)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_ddc14c;
            goto loc_ddc080;
        }
        if (*(int64_t*)((char*)(x20) + 0x90) == 0) goto loc_ddc080;
        loc_ddc14c:
        x0 = (int64_t)((sret_x8 + 184));
        if (x0 == x8) goto loc_ddc080;
        auto call_22_1 = sub_5afa28(x0, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x98) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(x20) + 0x90)));
        x0 = (int64_t)(call_22_1);
        goto loc_ddc080;
        // 0xddbfa0..0xddc18c: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0xde0cc0 (28 bytes, 7 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de0cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xde0cc0..0xde0cdc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10dd458 (300 bytes, 75 instructions, role=helper_d2, classCallers=22)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_20 = 0, local_40 = 0, local_c = 0;
        *(__int128*)(&local_c) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)(&local_0) = *(__int128*)((char*)(arg2) + 0x8);
        local_40 = 0;
        auto call_0_1 = operator_new@plt(56);
        *(int64_t*)((char*)(call_0_1) + 0x30) = *(int64_t*)((char*)(arg2) + 0x28);
        *(int64_t*)(call_0_1) = &vtable_std_function_func_Sexy_Delegate0_std_allocator_Sexy_Delegate0_void;
        *(int64_t*)((char*)(call_0_1) + 0x8) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(call_0_1) + 0x1c) = *(__int128*)(&local_c);
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)(&local_0);
        local_40 = (int64_t)(call_0_1);
        sub_7da694(*(int64_t*)((char*)(arg0) + 0xe8), arg1, &local_20, (arg0 + 184));
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_10dd51c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_10dd518;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_10dd518:
        ((auto(*)(...))(x8))(x0);
        loc_10dd51c:
        return arg1;
        // 0x10dd458..0x10dd584: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x10ddbb4 (496 bytes, 124 instructions, role=helper_d3, classCallers=30)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ddbb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(712);
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, g_data_0x1c48058, 0);
        sub_153bc90(&local_8, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, ((int32_t)(((int32_t)(arg1)))), (arg0 + 184), &local_30, &local_8, call_0_4);
        *(int64_t*)((char*)(arg0) + 0xf8) = call_0_1;
        x20 = (int64_t)(call_0_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        }
        sub_5d7904(g_data_0x258ab48);
        auto call_2_2 = sub_1523624();
        auto call_2_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 46);
        auto v2_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_2_2))))) - ((int32_t)(call_2_3)));
        sub_5d7904(g_data_0x258ab48);
        auto call_2_6 = sub_152362c();
        auto call_2_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        sub_5d7904(g_data_0x258ab48);
        auto call_2_9 = sub_1523624();
        sub_5d7904(g_data_0x258ab48);
        auto call_2_11 = sub_152362c();
        x20->vfunc_52(((int32_t)(v2_4)), ((int32_t)((((int32_t)(call_2_7)) - ((int32_t)(((int32_t)(call_2_6))))))), ((int32_t)(((int32_t)(call_2_9)))), ((int32_t)(call_2_11)));
        sub_637758(&local_30, g_data_0x258ab48, 1);
        sub_637758(&local_8, g_data_0x258ab70, 1);
        sub_12ba628(*(int64_t*)((char*)(arg0) + 0xf8), &local_30, &local_8);
        auto vcall_2_16 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xf8));
        *(int64_t*)((char*)(arg0) + 0xf0) = *(int64_t*)((char*)(arg0) + 0xf8);
        x0 = (int64_t)(vcall_2_16);
        return x0;
        // 0x10ddbb4..0x10ddda4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x10ddda4 (156 bytes, 39 instructions, role=helper_d2, classCallers=30)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ddda4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        sub_10ddbb4(arg0);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        x21 = (int64_t)((arg0 + 256));
        if (x21 != x0) {
            if (x0 == 0) goto loc_10dddec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_10ddde8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_10ddde8:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_10dddec:
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x8 != 0) {
            if (arg2 == x8) goto loc_10dde14;
            *(int64_t*)((char*)(arg0) + 0x120) = x8;
            *(int64_t*)((char*)(arg2) + 0x20) = 0;
            goto loc_10dde2c;
        }
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        loc_10dde2c:
        return x0;
        loc_10dde14:
        *(int64_t*)((char*)(arg0) + 0x120) = x21;
        auto vcall_9_1 = ((RtObject*)(*(int64_t*)((char*)(arg2) + 0x20)))->vfunc_3(x21);
        x0 = (int64_t)(vcall_9_1);
        goto loc_10dde2c;
        // 0x10ddda4..0x10dde40: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x11c50f8 (56 bytes, 14 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c50f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
        } else {
        }
        return sub_153bb9c(sret_x8);
        // 0x11c50f8..0x11c5130: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x11c52b0 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c52b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258d208), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_11c52cc: // loop header
            auto call_1_1 = sub_11c26fc();
            return ((call_1_1 == 0) ? g_data_0x258d1f0 : (call_1_1 + 192));
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x258d208);
        if (((int32_t)(call_2_1)) == 0) goto loc_11c52cc;
        *(int64_t*)(g_data_0x258d1f0) = 0;
        *(int64_t*)((char*)(g_data_0x258d1f0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258d1f0) + 0x10) = 0;
        auto call_3_1 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x258d1f0) + 0x10) = call_3_1;
        *(uint8_t*)((char*)(call_3_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x20) = *(int64_t*)((char*)("IMAGE_UI_HUD_WORLDMAP_PROGRESS_PINATA_SM") + 0x20);
        *(__int128*)(call_3_1) = *(__int128*)("IMAGE_UI_HUD_WORLDMAP_PROGRESS_PINATA_SM");
        *(__int128*)((char*)(call_3_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_HUD_WORLDMAP_PROGRESS_PINATA_SM") + 0x10);
        *(__int128*)(g_data_0x258d1f0) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258d1f0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258d208);
        goto loc_11c52cc;
        // 0x11c52b0..0x11c5384: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x11c5384 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c5384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258d228), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_11c53a0: // loop header
            auto call_1_1 = sub_11c26fc();
            return ((call_1_1 == 0) ? g_data_0x258d210 : (call_1_1 + 216));
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x258d228);
        if (((int32_t)(call_2_1)) == 0) goto loc_11c53a0;
        *(int64_t*)(g_data_0x258d210) = 0;
        *(int64_t*)((char*)(g_data_0x258d210) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258d210) + 0x10) = 0;
        auto call_3_1 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x258d210) + 0x10) = call_3_1;
        *(__int128*)((char*)(call_3_1) + 0x1c) = *(__int128*)((char*)("IMAGE_UI_HUD_WORLDMAP_PROGRESS_MEGAPINATA_SM") + 0x1c);
        *(__int128*)(call_3_1) = *(__int128*)("IMAGE_UI_HUD_WORLDMAP_PROGRESS_MEGAPINATA_SM");
        *(__int128*)((char*)(call_3_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_HUD_WORLDMAP_PROGRESS_MEGAPINATA_SM") + 0x10);
        *(uint8_t*)((char*)(call_3_1) + 0x2c) = 0;
        *(__int128*)(g_data_0x258d210) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258d210, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258d228);
        goto loc_11c53a0;
        // 0x11c5384..0x11c5458: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x11c5660 (196 bytes, 49 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c5660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        if (x0 != 0) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x8 = (int64_t)((x0 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_11c56b0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_11c570c;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_11c570c:
        return x0;
        loc_11c56b0:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_11c56f8;
                goto loc_11c5708;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_11c56f8:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_11c5708:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_11c570c;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x11c5660..0x11c5724: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x11f9284 (16 bytes, 4 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f9284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1e0))) != 7);
        // 0x11f9284..0x11f9294: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123e4e8 (8 bytes, 2 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e4e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xc8);
        // 0x123e4e8..0x123e4f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123fa64 (8 bytes, 2 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fa64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x3e8);
        // 0x123fa64..0x123fa6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1244f50 (104 bytes, 26 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244f50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x308))) == ((int32_t)(x1))) {
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x308) = ((int32_t)x1);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1244f50..0x1244fb8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x12451b4 (8 bytes, 2 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12451b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x32c);
        // 0x12451b4..0x12451bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1245250 (148 bytes, 37 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x320));
        if (x21 != 0) {
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = sub_111b214(x19);
            auto call_3_2 = sub_111b26c(x19);
            x20 = (int64_t)(call_3_1);
            if (((call_3_2) & 1) != 0) {
                auto call_4_1 = sub_111b408(x19);
                x20 = (int64_t)(call_4_1);
            }
            x0 = (int64_t)(((x21 - x20) & (~((int64_t)((x21 - x20)) >> 63))));
            goto loc_12452d4;
        }
        x0 = 0;
        loc_12452d4:
        return x0;
        // 0x1245250..0x12452e4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x12452e4 (140 bytes, 35 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12452e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x314))) == ((int32_t)(x1))) {
            if (*(int64_t*)((char*)(x0) + 0x320) == x2) {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x32c))) == ((int16_t)(((int32_t)x3)))) {
                    return x0;
                }
            }
        }
        *(int32_t*)((char*)(x0) + 0x314) = ((int32_t)x1);
        *(int64_t*)((char*)(x0) + 0x320) = x2;
        *(int32_t*)((char*)(x0) + 0x32c) = ((int32_t)(((int16_t)(((int32_t)x3)))));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x12452e4..0x1245370: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1245370 (88 bytes, 22 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x32c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c))) + 1)));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1245370..0x12453c8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1245d90 (204 bytes, 51 instructions, role=helper_d2, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if (((arg2) & 1) != 0) {
            return sub_12425fc(arg0);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e8));
        if (x20 != x8) {
            loc_1245dc8: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x1)) {
                x20 = (int64_t)((x20 + 4));
                if (x8 != x20) goto loc_1245dc8;
            }
        }
        if (x20 != x8) {
            x21 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
            if ((x8 - (x20 + 4)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(arg0) + 0x1f0) = (x20 + (x21 << 2));
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            return sub_9ebcec();
        }
        return x0;
        // 0x1245d90..0x1245e5c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x124c694 (56 bytes, 14 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124c694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 136));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x124c694..0x124c6cc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12ba860 (44 bytes, 11 instructions, role=helper_d4, classCallers=23)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x260))) & (1ULL << 31)) == 0) {
            x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x264));
            if ((((int32_t)(x10)) & (1ULL << 31)) == 0) {
                d0 = (double)(*(double*)((char*)(x0) + 0x258));
                goto loc_12ba880;
            }
        }
        x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4c));
        x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x50));
        s0 = (float)(0.0f);
        loc_12ba880:
        *(double*)(x8) = d0;
        *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x9);
        *(int32_t*)((char*)(x8) + 0xc) = ((int32_t)x10);
        return x0;
        // 0x12ba860..0x12ba88c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12bf488 (1360 bytes, 340 instructions, role=helper_d3, classCallers=25)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bf488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_150 = 0, local_158 = 0, local_160 = 0, local_168 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_90 = 0, local_9c = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        local_24 = (int64_t)(((int32_t)(arg5)));
        local_28 = (int64_t)(arg1);
        auto call_0_1 = operator_new@plt(712);
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        sub_5b5b84(&local_38, g_data_0x1c48058, 0);
        sub_153bc90(&local_c0, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, 0, 0, &local_38, &local_c0, call_0_4);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg7);
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(local_150);
        x24 = (int64_t)(local_158);
        x25 = (int64_t)(((int32_t)(arg2)));
        x26 = (int64_t)(arg6);
        x27 = (int64_t)(((int32_t)(arg3)));
        x28 = (int64_t)(arg0);
        d8 = (double)(farg0);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        *(int64_t*)((char*)(x19) + 0x1f0) = *(int64_t*)((char*)(arg6) + 0x20);
        *(__int128*)((char*)(x19) + 0x1e0) = *(__int128*)((char*)(arg6) + 0x10);
        *(__int128*)((char*)(x19) + 0x1d0) = *(__int128*)(arg6);
        *(int64_t*)((char*)(x19) + 0x240) = *(int64_t*)((char*)(arg7) + 0x20);
        *(__int128*)((char*)(x19) + 0x230) = *(__int128*)((char*)(arg7) + 0x10);
        *(int32_t*)((char*)(x19) + 0x1a4) = 3;
        *(__int128*)((char*)(x19) + 0x220) = *(__int128*)(arg7);
        auto call_2_1 = sub_16b5470(local_28);
        auto call_2_2 = sub_152362c(x23);
        auto call_2_3 = sub_1523624(x23);
        sub_14a2e4c(arg0, /* sret_x8= */ &local_c0);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x24));
        float fv2_6 = (((call_2_1 / ((float)((int32_t)(((int32_t)(((int32_t)(call_2_2)))))))) * s8) * ((float)((int32_t)(((int32_t)(((int32_t)(call_2_3))))))));
        x9 = (int64_t)(&local_c0);
        x20 = (int64_t)(((int32_t)(call_2_5)));
        x21 = (int64_t)(((int32_t)x25));
        x23 = (int64_t)(((int32_t)(fv2_6)));
        x28 = (int64_t)(local_24);
        s8 = (float)(((call_2_1 / ((float)((int32_t)(((int32_t)(((int32_t)(call_2_2)))))))) * s8));
        if (x21 != ((int32_t)x27)) {
            local_a0 = 0;
            local_b0 = 0;
            if (((local_c0) & 1) == 0) {
                local_b0 = (int64_t)(local_d0);
                *(__int128*)(&local_a0) = *(__int128*)(x9);
            } else {
                sub_5b5b84(&local_a0, local_d0, local_c8);
            }
            auto call_6_1 = sub_16b5150(local_28, &local_a0);
            x20 = (int64_t)((((int32_t)x20) + ((int32_t)x23)));
            x21 = (int64_t)(((int32_t)(call_6_1)));
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            auto v8_1 = ((((int32_t)((((int32_t)x20) + ((int32_t)x21)))) < ((int32_t)x27)) ? ((int32_t)((((int32_t)x20) + ((int32_t)x21)))) : ((int32_t)x27));
            x9 = (int64_t)(&local_c0);
            x21 = (int64_t)(((((int32_t)((((int32_t)x20) + ((int32_t)x21)))) > ((int32_t)x25)) ? ((int32_t)(v8_1)) : ((int32_t)x25)));
        }
        local_9c = 0;
        local_90 = 0;
        local_80 = 0;
        if (((local_c0) & 1) == 0) {
            local_90 = (int64_t)(local_d0);
            *(__int128*)(&local_80) = *(__int128*)(x9);
        } else {
            sub_5b5b84(&local_80, local_d0, local_c8);
        }
        auto call_12_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x24));
        sub_16b4688(local_28, &local_80, (((int32_t)((((int32_t)x21) - ((int32_t)x23)))) - ((int32_t)(call_12_1))), &local_9c);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_70 = 0;
        local_78 = 0;
        auto call_14_1 = sub_637920(arg6);
        auto call_14_2 = sub_16b5470(local_28);
        auto v14_3 = ((((int32_t)(((int32_t)(call_14_1)))) < ((int32_t)((((int32_t)((((int32_t)x28) << 1))) + ((int32_t)(((int32_t)(call_14_2)))))))) ? ((int32_t)((((int32_t)((((int32_t)x28) << 1))) + ((int32_t)(((int32_t)(call_14_2))))))) : ((int32_t)(((int32_t)(call_14_1)))));
        auto call_14_4 = sub_152362c(local_18);
        x0 = (int64_t)(*(int64_t*)(0x25a4618));
        x20 = (int64_t)(((int32_t)(call_14_4)));
        x21 = (int64_t)(local_9c);
        x26 = (int64_t)(v14_3);
        x27 = (int64_t)((((int32_t)x28) << 1));
        if (((int32_t)(local_160)) != -1) {
            auto call_15_1 = sub_6d0e74(x0, ((int32_t)x24));
            auto v15_2 = (((int32_t)((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) + ((int32_t)(call_15_1))))) + (((int32_t)x22) << 1));
            auto v15_3 = ((((int32_t)(((((int32_t)(v15_2)) > ((int32_t)x25)) ? ((int32_t)(v15_2)) : ((int32_t)x25)))) >= 0) ? ((int32_t)(((((int32_t)(v15_2)) > ((int32_t)x25)) ? ((int32_t)(v15_2)) : ((int32_t)x25)))) : (((int32_t)(((((int32_t)(v15_2)) > ((int32_t)x25)) ? ((int32_t)(v15_2)) : ((int32_t)x25)))) + 1));
            auto v15_4 = (((int32_t)(((int32_t)(((int32_t)(v15_3))) >> 1))) - ((int32_t)(((int32_t)(((((int32_t)(v15_2)) >= 0) ? ((int32_t)(v15_2)) : (((int32_t)(v15_2)) + 1))))) >> 1));
            x21 = (int64_t)((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) + ((int32_t)(call_15_1))));
            x22 = (int64_t)(((((int32_t)(v15_4)) > ((int32_t)x22)) ? ((int32_t)(v15_4)) : ((int32_t)x22)));
            x25 = (int64_t)(((((int32_t)(v15_2)) > ((int32_t)x25)) ? ((int32_t)(v15_2)) : ((int32_t)x25)));
        } else {
            auto call_16_1 = sub_6d0e74(x0, ((int32_t)x24));
            auto v16_2 = (((int32_t)((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) + ((int32_t)(call_16_1))))) + (((int32_t)x22) << 1));
            x21 = (int64_t)((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) + ((int32_t)(call_16_1))));
            x25 = (int64_t)(v16_2);
        }
        int64_t prev_x20_17 = x20;
        x20 = (int64_t)((((int32_t)x26) - ((int32_t)x27)));
        x28 = (int64_t)(((int32_t)((s8 * ((float)((int32_t)prev_x20_17))))));
        if (((int32_t)(local_168)) != -1) {
            auto call_18_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x24));
            float fv18_2 = ((((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x28))))))) * 0.5f) + ((float)((int32_t)(((int32_t)(local_24))))));
            local_70 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(local_9c)) + ((int32_t)x22)))) + ((int32_t)(call_18_1))))));
            local_74 = (int64_t)(((int32_t)(((int32_t)(fv18_2)))));
            local_78 = (int64_t)(((int32_t)x23));
            local_7c = (int64_t)(((int32_t)x28));
            x8 = (int64_t)(((int32_t)x22));
            x24 = (int64_t)(local_24);
            x27 = (int64_t)(local_9c);
        } else {
            local_70 = (int64_t)(((int32_t)x22));
            float fv19_1 = ((((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x28))))))) * 0.5f) + ((float)((int32_t)(((int32_t)(local_24))))));
            local_74 = (int64_t)(((int32_t)(((int32_t)(fv19_1)))));
            local_78 = (int64_t)(((int32_t)x23));
            local_7c = (int64_t)(((int32_t)x28));
            auto call_19_2 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x24), fv19_1, (((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x28))))))) * 0.5f), ((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x28))))))));
            x8 = (int64_t)((((int32_t)((((int32_t)x22) + ((int32_t)x23)))) + ((int32_t)(call_19_2))));
            x24 = (int64_t)(local_24);
            x27 = (int64_t)(local_9c);
        }
        local_60 = (int64_t)(((int32_t)x8));
        sub_12bb13c(x19, &local_c0, &local_60, -1);
        sub_63773c(&local_38, local_18, 2);
        sub_12ba664(x19, &local_38, &local_70);
        *(int32_t*)((char*)(x19) + 0x258) = ((int32_t)x22);
        *(int32_t*)((char*)(x19) + 0x25c) = ((int32_t)x24);
        *(int32_t*)((char*)(x19) + 0x260) = ((int32_t)x21);
        *(int32_t*)((char*)(x19) + 0x264) = ((int32_t)x20);
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x248));
        x23 = (int64_t)(((int32_t)x24));
        if (x0 != 0) {
            local_38 = (int64_t)(((int32_t)x22));
            local_40 = (int64_t)(((int32_t)x21));
            sub_1651700(x0, &local_38);
        }
        x19->vfunc_52(0, 0, ((int32_t)x25), ((int32_t)x26));
        x19->vfunc_95(local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        return x19;
        // 0x12bf488..0x12bf9d8: 340 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 51 basic blocks (13 unwind)
    }

    // helper @ 0x12bf9d8 (396 bytes, 99 instructions, role=helper_d2, classCallers=24)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bf9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_110 = 0, local_28 = 0, local_50 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0;
        sub_14d5980("%", /* sret_x8= */ &local_90);
        sub_14a4c04(arg0, "{", &local_90, /* sret_x8= */ &local_78);
        sub_63773c(&local_50, arg6, 3);
        sub_63773c(&local_28, arg7, 3);
        auto call_0_5 = sub_5e7aa4(g_data_0x258fa28);
        auto call_0_6 = sub_12bf488(&local_78, local_110, ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), ((int32_t)(((int32_t)(arg5)))), &local_50, 0.95f);
        x19 = (int64_t)(call_0_6);
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        return x19;
        // 0x12bf9d8..0x12bfb64: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x134259c (100 bytes, 25 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134259c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((x0 + 320) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 328), v1_1, v1_2);
            auto call_1_4 = sub_134350c((arg0 + 352), *(int64_t*)((char*)(arg1) + 0x20), *(int64_t*)((char*)(arg1) + 0x28));
            x0 = (int64_t)(call_1_4);
        }
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        return x0;
        // 0x134259c..0x1342600: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x134350c (636 bytes, 159 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134350c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = 0x8e38e38e38e38e39;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0x8e38e38e38e38e39));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x8)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x8))) {
            sub_1343788(arg0);
            x22 = 0x38e38e38e38e38e;
            if ((uint64_t)(x25) > (uint64_t)(x22)) goto loc_1343780;
            x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x8) <= (uint64_t)(0x1c71c71c71c71c6)) {
                x22 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
            }
            auto call_4_1 = operator_new@plt(((x22 + (x22 << 3)) << 3));
            *(int64_t*)(arg0) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_4_1 + ((x22 + (x22 << 3)) << 3));
            x0 = (int64_t)(call_4_1);
            if (arg1 == arg2) {
                loc_1343760:
                return x0;
            }
            do {
                sub_6355d0(x0, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
                x21 = (int64_t)((x21 + 72));
            } while (arg2 != x21);
            goto loc_1343760;
        }
        auto v7_1 = (((uint64_t)(x25) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x8))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        int64_t prev_x8_7 = x8;
        x8 = (int64_t)(v7_1);
        x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * prev_x8_7));
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x28 = (int64_t)((v7_1 - arg1));
        if ((x8 - arg1) != 0) {
            local_0 = (int64_t)(x10);
            local_8 = (int64_t)(x8);
            x26 = 0;
            do {
                if (arg1 != x24) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)((arg1 + x26)))) & 1) != 0) ? *(int64_t*)((char*)((arg1 + x26)) + 0x10) : ((arg1 + x26) + 1));
                    auto v10_2 = (((((int32_t)(*(uint8_t*)((arg1 + x26)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + x26))) >> 1) : *(int64_t*)((char*)((arg1 + x26)) + 0x8));
                    sub_5afa28((x24 + x26), v10_1, v10_2);
                    auto v10_4 = (((((int32_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x18))) & 1) == 0) ? ((arg1 + x26) + 25) : *(int64_t*)((char*)((arg1 + x26)) + 0x28));
                    auto v10_5 = (((((int32_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x18)) >> 1) : *(int64_t*)((char*)((arg1 + x26)) + 0x20));
                    sub_5afa28(((x24 + x26) + 24), v10_4, v10_5);
                    auto v10_7 = (((((int32_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x30))) & 1) == 0) ? ((arg1 + x26) + 49) : *(int64_t*)((char*)((arg1 + x26)) + 0x40));
                    auto v10_8 = (((((int32_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x30)) >> 1) : *(int64_t*)((char*)((arg1 + x26)) + 0x38));
                    auto call_10_9 = sub_5afa28(((x24 + x26) + 48), v10_7, v10_8);
                    x0 = (int64_t)(call_10_9);
                }
                x26 = (int64_t)((x26 + 72));
            } while (x28 != x26);
            x8 = (int64_t)(local_8);
            x10 = (int64_t)(local_0);
            x24 = (int64_t)((x24 + x26));
        }
        if ((uint64_t)(x25) > (uint64_t)(x10)) {
            if (x8 == arg2) goto loc_1343760;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_6355d0(x0, x22);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
                x22 = (int64_t)((x22 + 72));
            } while (arg2 != x22);
            goto loc_1343760;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x24) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x18))) & 1) != 0) {
                    auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x8));
                    x0 = (int64_t)(call_20_1);
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x30))) & 1) != 0) {
                    auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x20));
                    x0 = (int64_t)(call_22_1);
                }
                x21 = (int64_t)((x20 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x48))) & 1) != 0) {
                    auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x38));
                    x0 = (int64_t)(call_24_1);
                }
                x20 = (int64_t)(x21);
            } while (x24 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_1343760;
        loc_1343780:
        throw_length_error_0x5ac8b8(arg0);
        // 0x134350c..0x1343788: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x1343788 (148 bytes, 37 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1343788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    x22 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)(arg0));
                goto loc_13437fc;
            }
            x0 = (int64_t)(x20);
            loc_13437fc:
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            auto call_11_1 = operator_delete@plt(x0);
            *(int64_t*)(arg0) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x1343788..0x134381c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x139248c (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto WorldMap_EventBar_getRtClass_0x139248c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2592bc0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2592bc0) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("WorldMap_EventBar", call_1_2, &WorldMap_EventBar_construct_0x1392554);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2592bc0));
        }
        return x0;
        // 0x139248c..0x13924f0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1392554 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto WorldMap_EventBar_construct_0x1392554(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(584);
        sub_13925c4();
        return call_0_1;
        // 0x1392554..0x1392594: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13925c4 (944 bytes, 236 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13925c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_5bcd64(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_EventBar + 408)), 1, (&vtable_WorldMap_EventBar + 456));
        *(int64_t*)(arg0) = &vtable_WorldMap_EventBar;
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x1a0) = (&vtable_WorldMap_EventBar + 496);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592c18, /* sret_x8= */ &local_8);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 424));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 424), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592c18, /* sret_x8= */ &local_8);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 432));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 432), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int32_t*)((char*)(arg0) + 0x1b8) = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592c18, /* sret_x8= */ &local_8);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 448));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 448), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592c18, /* sret_x8= */ &local_8);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 456));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 456), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592c18, /* sret_x8= */ &local_8);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 464));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 464), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1e0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int32_t*)((char*)(arg0) + 0x1f0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
        *(int32_t*)((arg0 + 490)) = 0;
        *(int64_t*)((char*)(arg0) + 0x230) = 0;
        *(int64_t*)((char*)(arg0) + 0x228) = 0;
        *(int64_t*)((char*)(arg0) + 0x220) = 0;
        *(int64_t*)((char*)(arg0) + 0x218) = 0;
        *(__int128*)((arg0 + 520)) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x240) = -1;
        gettimeofday@plt(&local_8, 0);
        auto v0_24 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        *(int64_t*)((char*)(arg0) + 0x238) = ((local_8 * 1000) + ((uint64_t)(v0_24) >> 4));
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1392974);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x111ae8c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1392980);
        auto call_0_26 = sub_96c3ec(*(int64_t*)(0x2513070), 0x134f07c, &local_8);
        *(uint8_t*)(&g_data_0x2592d84) = 0;
        *(int32_t*)(&g_data_0x2592d80) = 0;
        x0 = (int64_t)(call_0_26);
        return x0;
        // 0x13925c4..0x1392974: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 29 basic blocks (15 unwind)
    }

    // helper @ 0x1392974 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1392974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1ed) = 1;
        return;
        // 0x1392974..0x1392980: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1392980 (148 bytes, 37 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1392980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = gettimeofday@plt(&local_8, 0);
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        x0 = (int64_t)(call_0_1);
        if ((uint64_t)(((*(int64_t*)((char*)(arg0) + 0x238) + (local_8 * 0xfffffffffffffc18)) - ((uint64_t)(v0_2) >> 4))) >= (uint64_t)(600)) {
            auto call_1_1 = sub_1398d40(arg0);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1392980..0x1392a14: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1392bc4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto WorldMap_EventBar_0x10_vfunc_0_0x1392bc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return WorldMap_EventBar_vfunc_2_0x1392a14((this - 16));
        // 0x1392bc4..0x1392bcc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1392bcc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto WorldMap_EventBar_0x18_vfunc_0_0x1392bcc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return WorldMap_EventBar_vfunc_2_0x1392a14((this - 24));
        // 0x1392bcc..0x1392bd4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1392bd4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto WorldMap_EventBar_0x1a0_vfunc_0_0x1392bd4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return WorldMap_EventBar_vfunc_2_0x1392a14((this - 416));
        // 0x1392bd4..0x1392bdc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1392c00 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto WorldMap_EventBar_0x10_vfunc_1_0x1392c00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WorldMap_EventBar_vfunc_2_0x1392a14((this - 16));
        return operator_delete@plt((this - 16));
        // 0x1392c00..0x1392c28: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1392c28 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto WorldMap_EventBar_0x18_vfunc_1_0x1392c28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WorldMap_EventBar_vfunc_2_0x1392a14((this - 24));
        return operator_delete@plt((this - 24));
        // 0x1392c28..0x1392c50: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1392c50 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto WorldMap_EventBar_0x1a0_vfunc_1_0x1392c50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WorldMap_EventBar_vfunc_2_0x1392a14((this - 416));
        return operator_delete@plt((this - 416));
        // 0x1392c50..0x1392c78: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1392d70 (2428 bytes, 607 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1392d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_m10 = 0, local_m18 = 0, local_m20 = 0, local_m30 = 0, local_m40 = 0, local_m48 = 0, local_m58 = 0, local_m60 = 0, local_m70 = 0, local_m80 = 0, local_m90 = 0, local_m94 = 0, local_m98 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2592d84))) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0))) == ((int32_t)x21)) goto loc_13934d8;
        }
        *(uint8_t*)((char*)(x8) + 0xd84) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1e0) = 0;
        *(uint16_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int32_t*)((char*)(arg0) + 0x1f0) = ((int32_t)x21);
        *(int32_t*)((char*)(arg0) + 0x1e4) = -28;
        local_m20 = 0;
        local_m18 = 0;
        local_m10 = 0;
        if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)x21)))) { // jump table @ 0x1c3af5c
                case 0: case 1: case 9: goto loc_1392df8;
                case 2: goto loc_1392f00;
                case 3: case 4: goto loc_1392e78;
                case 5: goto loc_1392fe0;
                case 6: goto loc_1392f20;
                case 7: case 8: goto loc_1392e58;
                default: goto loc_1393334;
            }
            loc_1392df8:
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x208) = 0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x210) = 0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x218) = 0;
            }
            auto call_10_1 = sub_5afa28(&local_m20, "LODNone", 7);
            x0 = (int64_t)(call_10_1);
        }
        loc_1393334:
        x20 = -1;
        loc_1393338:
        x8 = (int64_t)(local_m20);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_m18) != 0) {
            sub_1330f5c();
            sub_1330ff8();
            sub_11c5660(/* sret_x8= */ &local_40);
            local_30 = 0;
            local_20 = 0;
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            if (((local_m20) & 1) != 0) goto loc_139339c;
            local_30 = (int64_t)(local_m10);
            *(__int128*)(&local_20) = *(__int128*)(&local_m20);
            goto loc_1393400;
        }
        if (((int32_t)((((int32_t)x8) & 1))) == 0) {
        } else {
            loc_13934d0:
            auto call_91_1 = operator_delete@plt(local_m10);
            x0 = (int64_t)(call_91_1);
        }
        loc_13934d8:
        return x0;
        loc_1392e58:
        sub_13936ec(arg0);
        auto call_11_2 = sub_5afa28(&local_m20, "Rift", 4);
        x0 = (int64_t)(call_11_2);
        goto loc_1393334;
        loc_1392e78:
        sub_1393be0(arg0);
        local_m58 = 0;
        auto call_12_2 = sub_dd79bc();
        auto call_12_3 = sub_ddaf4c(call_12_2, &local_m58);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        sub_5b5b84(&local_40, "[", 25);
        sub_5afa28(&local_m20, "LODPlay", 7);
        if ((((int32_t)(((int32_t)(call_12_3)))) & 1) != 0) {
            sub_5ba964(&local_40, "[", 23);
            sub_5afa28(&local_m20, "LODResume", 9);
            x20 = -1;
            x21 = 4;
            x22 = 0;
        } else {
            if (((int32_t)(local_m58)) == 0) {
                auto call_29_1 = sub_dd79bc();
                auto call_29_2 = sub_8bf6fc();
                auto call_29_3 = sub_ddac60(call_29_1, call_29_2);
                if (((call_29_3) & 1) != 0) {
                    sub_dd79bc();
                    auto call_30_2 = sub_ddb178();
                    sub_5ba964(&local_40, "[", 37);
                    sub_5afa28(&local_m20, "LODReplay", 9);
                    x20 = (int64_t)(((int32_t)(((int32_t)(call_30_2)))));
                    x22 = (int64_t)(((int32_t)(call_30_2)));
                    goto loc_1393134;
                }
            }
            x20 = -1;
            x22 = 0;
        }
        loc_1393134:
        local_m40 = 0;
        local_m30 = 0;
        if (((local_40) & 1) == 0) {
            local_m30 = (int64_t)(local_50);
            *(__int128*)(&local_m40) = *(__int128*)(&local_40);
        } else {
            sub_5b5b84(&local_m40, local_50, local_48);
        }
        auto call_35_1 = sub_1393d30(arg0, &local_m40, ((int32_t)x21), ((int32_t)x22));
        x0 = (int64_t)(call_35_1);
        if (((local_m40) & 1) != 0) {
            auto call_36_1 = operator_delete@plt(local_m30);
            x0 = (int64_t)(call_36_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_38_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_38_1);
        }
        goto loc_1393338;
        loc_1392f00:
        sub_1393934(arg0);
        auto call_14_2 = sub_5afa28(&local_m20, "LODYeti", 7);
        x0 = (int64_t)(call_14_2);
        goto loc_1393334;
        loc_1392f20:
        auto call_15_1 = sub_dd79bc();
        auto call_15_2 = sub_8bf6fc();
        auto call_15_3 = sub_ddbcbc(call_15_1, call_15_2);
        *(int64_t*)((char*)(arg0) + 0x1d8) = call_15_3;
        sub_1394434(arg0, 0, 6);
        *(uint8_t*)((char*)(arg0) + 0x1eb) = 1;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f8));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
        }
        sub_5afa28(&local_m20, "LODDiscon", 9);
        sub_14a2f54("[", /* sret_x8= */ &local_40);
        sub_16515d0(*(int64_t*)((char*)(arg0) + 0x218), &local_40);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_40);
        auto call_19_2 = sub_16515d0(*(int64_t*)((char*)(arg0) + 0x208), &local_40);
        x0 = (int64_t)(call_19_2);
        if (((local_40) & 1) != 0) {
            x0 = (int64_t)(local_50);
            loc_1393330:
            auto call_63_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_63_1);
        }
        goto loc_1393334;
        loc_1392fe0:
        local_m58 = 0;
        local_m48 = 0;
        auto call_21_1 = sub_dd79bc();
        auto call_21_2 = sub_8bf6fc();
        sub_dd98b8(call_21_1, &local_m58, call_21_2);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574820));
        if (x20 == 0) {
            auto call_22_1 = operator_new@plt(280);
            sub_d7f154(call_22_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x820));
        }
        auto call_23_1 = sub_8bf6fc();
        sub_d7f1a8(x20, call_23_1, &local_m58, /* sret_x8= */ &local_m70);
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x820));
        if (x0 == 0) {
            auto call_24_1 = operator_new@plt(280);
            sub_d7f154(call_24_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x820));
        }
        auto call_25_1 = sub_d7fbe0(x0, &local_m70, 0);
        if (((call_25_1) & 1) != 0) {
            sub_1393be0(arg0);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            sub_5b5b84(&local_40, "[", 23);
            sub_5afa28(&local_m20, "LODResume", 9);
            local_m90 = 0;
            local_m80 = 0;
            if (((local_40) & 1) != 0) goto loc_139327c;
            local_m80 = (int64_t)(local_50);
            *(__int128*)(&local_m90) = *(__int128*)(&local_40);
            goto loc_1393288;
        }
        auto call_39_1 = sub_dd79bc();
        auto call_39_2 = sub_8bf6fc();
        auto call_39_3 = sub_ddbcbc(call_39_1, call_39_2);
        *(int64_t*)((char*)(arg0) + 0x1d8) = call_39_3;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x20 == 0) {
            auto call_40_1 = operator_new@plt(24);
            sub_dd9274(call_40_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd38));
        }
        auto call_41_1 = sub_8bf6fc();
        auto call_41_2 = sub_ddac60(x20, call_41_1);
        if (((call_41_2) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd38));
            if (x20 == 0) {
                auto call_43_1 = operator_new@plt(24);
                sub_dd9274(call_43_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd38));
            }
            auto call_44_1 = sub_8bf6fc();
            sub_ddbfa0(x20, call_44_1, &local_m98, &local_m94, /* sret_x8= */ &local_40);
            if (((int32_t)(local_m94)) != 0) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    auto call_46_1 = operator_new@plt(232);
                    sub_9ea554(call_46_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
                }
                x0->vfunc_3();
                auto call_47_2 = sub_14547a8();
                if (((int32_t)(local_m98)) != ((int32_t)(call_47_2))) goto loc_13932d0;
            }
            x20 = 0;
            goto loc_13932e0;
        }
        x20 = 0;
        loc_13932e8:
        sub_1394434(arg0, ((int32_t)x20), 5);
        *(uint8_t*)((char*)(arg0) + 0x1eb) = 1;
        auto call_58_2 = sub_5afa28(&local_m20, "LODSoon", 7);
        x0 = (int64_t)(call_58_2);
        loc_1393314:
        if (((local_m70) & 1) != 0) {
            loc_139331c:
            auto call_60_1 = operator_delete@plt(local_m60);
            x0 = (int64_t)(call_60_1);
        }
        loc_1393324:
        if (((local_m58) & 1) != 0) {
            x0 = (int64_t)(local_m48);
            goto loc_1393330;
        }
        goto loc_1393334;
        loc_139327c:
        sub_5b5b84(&local_m90, local_50, local_48);
        loc_1393288:
        auto call_50_1 = sub_1393d30(arg0, &local_m90, 4, 0);
        x0 = (int64_t)(call_50_1);
        if (((local_m90) & 1) != 0) {
            auto call_51_1 = operator_delete@plt(local_m80);
            x0 = (int64_t)(call_51_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_53_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_53_1);
            if (((local_m70) & 1) != 0) goto loc_139331c;
            goto loc_1393324;
        }
        goto loc_1393314;
        loc_13932d0:
        sub_8bf6fc();
        auto call_56_2 = sub_12451b4();
        x20 = (int64_t)(((((int32_t)(call_56_2)) & 0xffff) == 0));
        loc_13932e0:
        LevelOfTheDayEventEntry_vfunc_2_0x8aa984(&local_40);
        goto loc_13932e8;
        loc_139339c:
        x21 = (int64_t)(local_m18);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(local_m10);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_13933ec;
                goto loc_13933fc;
            }
            auto call_74_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_74_1);
            loc_13933ec:
            memcpy@plt(x23, x22, x21);
            loc_13933fc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            loc_1393400:
            local_0 = 0;
            local_10 = 0;
            if (((local_40) & 1) == 0) {
                local_10 = (int64_t)(local_50);
                *(__int128*)(&local_0) = *(__int128*)(&local_40);
            } else {
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1393534;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_1393474;
                    goto loc_1393484;
                }
                auto call_83_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_83_1);
                loc_1393474:
                memcpy@plt(x23, x22, x21);
                loc_1393484:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_86_1 = sub_13948d0(x19, 0xc2d004, &local_20, sp, ((int32_t)x20));
            x0 = (int64_t)(call_86_1);
            if (((local_0) & 1) == 0) {
                if (((local_20) & 1) != 0) goto loc_1393514;
                loc_13934b4: // loop header
                if (((local_40) & 1) != 0) {
                    loc_13934bc: // loop header
                    auto call_89_1 = operator_delete@plt(local_50);
                    x0 = (int64_t)(call_89_1);
                }
                loc_13934c4: // loop header
                if (((int32_t)((((int32_t)(local_m20)) & 1))) == 0) goto loc_13934d8;
                goto loc_13934d0;
            }
            auto call_94_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_94_1);
            if (((local_20) & 1) == 0) goto loc_13934b4;
            loc_1393514:
            auto call_95_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_95_1);
            if (((local_40) & 1) != 0) goto loc_13934bc;
            goto loc_13934c4;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_1393534:
        throw_length_error_0x5ac64c(sp);
        // 0x1392d70..0x13936ec: 607 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 157 basic blocks (21 unwind)
    }

    // helper @ 0x13936ec (584 bytes, 146 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13936ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        *(uint8_t*)((char*)(arg0) + 0x1e0) = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592bc8, /* sret_x8= */ &local_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_14d91c8((arg0 + 424), &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        *(int32_t*)((char*)(arg0) + 0x1b8) = 0;
        sub_5bd458(arg0, /* sret_x8= */ &local_30);
        *(uint8_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int32_t*)((char*)(arg0) + 0x204) = ((int32_t)(local_38));
        auto call_0_8 = operator_new@plt(320);
        sub_81c094();
        *(uint16_t*)((char*)(call_0_8) + 0x134) = 0;
        double fv0_10 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorZPSMeter + 840)), 1, (&vtable_AdaptorZPSMeter + 928));
        *(uint8_t*)((char*)(call_0_8) + 0x136) = 0;
        *(int32_t*)((char*)(call_0_8) + 0x118) = 0x7f7fffff;
        *(int64_t*)(call_0_8) = &vtable_AdaptorZPSMeter;
        *(__int128*)((char*)(call_0_8) + 0xb8) = fv0_10;
        *(int32_t*)((char*)(call_0_8) + 0x138) = 0;
        sub_81c4fc(call_0_8);
        *(int64_t*)((char*)(arg0) + 0x230) = call_0_8;
        sub_62e848(/* sret_x8= */ &local_30);
        sub_62e918(/* sret_x8= */ &local_18);
        sub_1399404(arg0, &local_30, &local_18);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "?", 1);
        auto call_0_16 = sub_1399904(arg0, sp);
        x0 = (int64_t)(call_0_16);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_1393860;
            loc_139381c: // loop header
            if (((local_30) & 1) != 0) {
                loc_1393824: // loop header
                auto call_3_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_3_1);
            }
            loc_139382c: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) goto loc_139381c;
        loc_1393860:
        auto call_7_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_7_1);
        if (((local_30) & 1) != 0) goto loc_1393824;
        goto loc_139382c;
        // 0x13936ec..0x1393934: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // helper @ 0x1393934 (684 bytes, 171 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_1393934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592bf0, /* sret_x8= */ &local_50);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        sub_14d91c8((arg0 + 456), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        *(uint8_t*)((char*)(arg0) + 0x1e0) = 1;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592bc8, /* sret_x8= */ &local_50);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        sub_14d91c8((arg0 + 424), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        *(int32_t*)((char*)(arg0) + 0x1b8) = 0;
        sub_5bd458(arg0, /* sret_x8= */ &local_50);
        *(int32_t*)((char*)(arg0) + 0x1e4) = -34;
        *(int32_t*)((char*)(arg0) + 0x204) = ((int32_t)(local_58));
        auto call_0_14 = operator_new@plt(32);
        local_60 = (int64_t)(call_0_14);
        *(uint8_t*)((char*)(call_0_14) + 0x1b) = 0;
        local_30 = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_14) + 0xb) = *(__int128*)((char*)("[WORLDMAP_EVENT_YETI_TITLE]") + 0xb);
        *(__int128*)(call_0_14) = *(__int128*)("[WORLDMAP_EVENT_YETI_TITLE]");
        local_40 = 0;
        auto call_0_15 = operator_new@plt(32);
        local_40 = (int64_t)(call_0_15);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_15) + 0xa) = *(__int128*)((char*)("[WORLDMAP_EVENT_YETI_DESC]") + 0xa);
        *(__int128*)(call_0_15) = *(__int128*)("[WORLDMAP_EVENT_YETI_DESC]");
        *(uint8_t*)((char*)(call_0_15) + 0x1a) = 0;
        sub_153bb9c(&local_20, 0x2575838);
        sub_1394b34(arg0, &local_50, &local_30, &local_20);
        local_8 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 25);
        auto call_0_19 = sub_1393d30(arg0, &local_8, *(int32_t*)((char*)(arg0) + 0x1f0), 0);
        x0 = (int64_t)(call_0_19);
        if (((local_8) & 1) == 0) {
            if (((local_30) & 1) != 0) goto loc_1393b10;
            loc_1393ad0: // loop header
            if (((local_50) & 1) != 0) {
                loc_1393ad8: // loop header
                auto call_3_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_3_1);
            }
            loc_1393ae0: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_6_1);
        if (((local_30) & 1) == 0) goto loc_1393ad0;
        loc_1393b10:
        auto call_7_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_7_1);
        if (((local_50) & 1) != 0) goto loc_1393ad8;
        goto loc_1393ae0;
        // 0x1393934..0x1393be0: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x1393be0 (336 bytes, 84 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_1393be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x1e9) = 0;
        sub_5bd458(arg0, /* sret_x8= */ &local_30);
        *(int32_t*)((char*)(arg0) + 0x204) = ((int32_t)(local_38));
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_18 = 0;
        local_28 = 0;
        sub_1330f5c();
        auto call_0_3 = sub_1330ff8();
        call_0_3->vfunc_2((arg0 + 424), (arg0 + 432), (arg0 + 440), (arg0 + 456), (arg0 + 464));
        auto call_0_5 = sub_5d8abc((arg0 + 456));
        *(uint8_t*)((char*)(arg0) + 0x1e0) = ((int32_t)((((int32_t)(call_0_5)) & 1)));
        auto call_0_6 = sub_5d8abc((arg0 + 464));
        *(uint8_t*)((char*)(arg0) + 0x1e8) = ((int32_t)((((int32_t)(call_0_6)) & 1)));
        sub_153bc20(&local_8, 0, 0, 0, 0);
        auto call_0_8 = sub_1394b34(arg0, &local_30, &local_18, &local_8);
        x0 = (int64_t)(call_0_8);
        if (((local_18) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1393be0..0x1393d30: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1393d30 (1796 bytes, 449 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_1393d30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_174 = 0, local_1c = 0, local_20 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_m10 = 0, local_mc = 0;
        local_20 = (int64_t)(arg1);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f8));
        x22 = (int64_t)(((int32_t)(arg3)));
        x25 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x200) = ((int32_t)x22);
        sub_5d7904(g_data_0x2592c18);
        auto call_2_2 = sub_152362c();
        auto call_2_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 150);
        local_34 = (int64_t)(((int32_t)(call_2_3)));
        auto call_2_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 230);
        local_1c = (int64_t)(((int32_t)(call_2_4)));
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 90);
        auto vcall_2_6 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        local_30 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto v2_7 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x64))) - ((int32_t)(((int32_t)(call_2_2))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x64))) - ((int32_t)(((int32_t)(call_2_2))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x64))) - ((int32_t)(((int32_t)(call_2_2))))))) + 1));
        auto call_2_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
        x21 = 0x25a4618;
        x23 = (int64_t)(*(int32_t*)(vcall_2_6));
        x24 = (int64_t)(v2_7);
        x26 = (int64_t)(((int32_t)(call_2_5)));
        x27 = (int64_t)(((int32_t)(call_2_8)));
        x28 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x28 == 0) {
            operator_new@plt(24);
            sub_dd9274();
            x28 = (int64_t)(*(int64_t*)((char*)(x20) + 0xd38));
        }
        auto call_4_1 = sub_8bf6fc();
        sub_ddbfa0(x28, call_4_1, &local_m10, &local_mc, /* sret_x8= */ &local_88);
        x23 = (int64_t)((((int32_t)x23) + ((int32_t)x26)));
        x24 = (int64_t)((((int32_t)(((int32_t)(((int32_t)x24)) >> 1))) - ((int32_t)x27)));
        if (((int32_t)(local_mc)) != 0) {
            sub_8bf6fc();
            auto call_5_2 = sub_1245070();
            if (((int32_t)(local_174)) > ((int32_t)(call_5_2))) {
                sub_8bf6fc();
                auto call_6_2 = sub_1244f48();
                x0 = (int64_t)(call_6_2);
                x20 = (int64_t)(local_m10);
                if (((int32_t)x25) == 3) {
                    if (((int32_t)x20) == ((int32_t)x0)) {
                        auto call_8_1 = sub_6d0e74(*(int64_t*)(x21), 6);
                        auto call_8_2 = sub_6d0e74(*(int64_t*)(x21), 10);
                        auto call_8_3 = sub_5e7aa4(g_data_0x2592c18);
                        sub_5e7aa4(g_data_0x2592c40);
                        auto call_8_5 = sub_78dc64(*(int64_t*)(0x2575a10));
                        local_0 = (int64_t)(call_8_5);
                        local_8 = 0;
                        auto call_8_6 = sub_12bf9d8(local_20, ((int32_t)x22), local_34, local_1c, ((int32_t)(((int32_t)(call_8_1)))), ((int32_t)(((int32_t)(call_8_2)))), call_8_3);
                        *(int32_t*)((char*)(call_8_6) + 0xb8) = 0;
                        *(int64_t*)((char*)(call_8_6) + 0x138) = (arg0 + 416);
                        auto v8_7 = (((int32_t)((((int32_t)x23) + ((int32_t)(local_34))))) - ((int32_t)(*(int32_t*)((char*)(call_8_6) + 0x4c))));
                        *(int32_t*)((char*)(call_8_6) + 0x44) = ((int32_t)((((int32_t)(v8_7)) + ((int32_t)(*(int32_t*)((char*)(call_8_6) + 0x44))))));
                        *(int32_t*)((char*)(call_8_6) + 0x48) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_8_6) + 0x48))) + ((int32_t)x24))));
                        x20 = (int64_t)(local_30);
                        x22 = (int64_t)(call_8_6);
                        x26 = (int64_t)(local_34);
                        goto loc_139420c;
                    }
                }
            }
        }
        if (((int32_t)x22) != 0) {
            auto call_10_1 = sub_75c2b8();
            std::string sso_60 = "ReplayForAds";
            auto call_10_2 = sub_75c7c0(call_10_1, &sso_60);
            x25 = (int64_t)(((int32_t)(call_10_2)));
            if ((((int32_t)x25) & 1) == 0) goto loc_13940f4;
            auto call_13_1 = operator_new@plt(712);
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            sub_5b5b84(&local_60, "[", 7);
            sub_153bc90(&local_38, 1);
            auto call_13_4 = sub_78dc64(*(int64_t*)(0x2575a10));
            sub_12b9e5c(call_13_1, 1, (arg0 + 416), &local_60, &local_38, call_13_4);
            x22 = (int64_t)(call_13_1);
            x26 = (int64_t)(local_34);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            sub_637758(&local_60, g_data_0x2592c18, 3);
            sub_637758(&local_38, g_data_0x2592c40, 3);
            sub_12ba628(x22, &local_60, &local_38);
            x20 = (int64_t)(local_30);
            goto loc_139420c;
        }
        if (((int32_t)x25) == 5) {
            auto call_17_1 = operator_new@plt(712);
            sub_153bc90(&local_60, 1);
            auto call_17_3 = sub_78dc64(*(int64_t*)(0x2575a10));
            sub_12b9e5c(call_17_1, 2, (arg0 + 416), local_20, &local_60, call_17_3);
            sub_637758(&local_60, g_data_0x2592c18, 3);
            sub_637758(&local_38, g_data_0x2592c40, 3);
            sub_12ba628(call_17_1, &local_60, &local_38);
            x20 = (int64_t)(local_30);
            x22 = (int64_t)(call_17_1);
            x26 = (int64_t)(local_34);
        } else {
            auto call_19_1 = operator_new@plt(712);
            sub_153bc90(&local_60, 1);
            auto call_19_3 = sub_78dc64(*(int64_t*)(0x2575a10));
            sub_12b9e5c(call_19_1, 0, (arg0 + 416), local_20, &local_60, call_19_3);
            sub_637758(&local_60, g_data_0x2592c18, 3);
            sub_637758(&local_38, g_data_0x2592c40, 3);
            sub_12ba628(call_19_1, &local_60, &local_38);
            x20 = (int64_t)(local_30);
            x22 = (int64_t)(call_19_1);
            x26 = (int64_t)(local_34);
        }
        loc_139420c:
        local_60 = (int64_t)(((int32_t)x23));
        local_68 = (int64_t)(((int32_t)x26));
        x22->vfunc_53(&local_60);
        auto call_20_2 = sub_6d0e74(*(int64_t*)(x21), 6);
        auto call_20_3 = sub_6d0e74(*(int64_t*)(x21), 10);
        auto call_20_4 = sub_6d0e74(*(int64_t*)(x21), 12);
        auto call_20_5 = sub_6d0e74(*(int64_t*)(x21), 20);
        local_38 = (int64_t)(((int32_t)(((int32_t)(call_20_2)))));
        sub_12ba960(x22, &local_38);
        sub_12ba800(x22, "Play_UI_Button_Click_Press", "Play_UI_Button_Click_Release");
        auto call_20_8 = sub_6d0e74(*(int64_t*)(x21), 6);
        auto v20_9 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x208)) + 0xc0)) + 0x28))) - ((int32_t)(call_20_8)));
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(x22) + 0x44)))))) < ((int32_t)(v20_9))) {
            x23 = (int64_t)(*(int32_t*)((char*)(x22) + 0x44));
        } else {
            auto call_22_1 = sub_6d0e74(*(int64_t*)(x21), 6);
            auto call_22_2 = sub_6d0e74(*(int64_t*)(x21), 6);
            auto v22_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x208)) + 0xc0)) + 0x28))) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))));
            auto v22_4 = ((((int32_t)(((int32_t)(call_22_1)))) < ((int32_t)((((int32_t)(v22_3)) - ((int32_t)(call_22_2)))))) ? ((int32_t)((((int32_t)(v22_3)) - ((int32_t)(call_22_2))))) : ((int32_t)(((int32_t)(call_22_1)))));
            *(int32_t*)((char*)(x22) + 0x44) = ((int32_t)(v22_4));
            x23 = (int64_t)(v22_4);
        }
        auto call_23_1 = sub_6d0e74(*(int64_t*)(x21), 174);
        auto v23_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) - ((int32_t)(call_23_1))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) - ((int32_t)(call_23_1))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) - ((int32_t)(call_23_1))))) + 1));
        sub_16516a4(*(int64_t*)((char*)(arg0) + 0x218), (((int32_t)x23) + ((int32_t)(((int32_t)(v23_2))) >> 1)), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x218)) + 0xc0)) + 0x2c));
        *(int64_t*)((char*)(arg0) + 0x1f8) = x22;
        auto call_23_4 = LevelOfTheDayEventEntry_vfunc_2_0x8aa984(&local_88);
        x0 = (int64_t)(call_23_4);
        return x0;
        loc_13940f4:
        auto call_18_1 = sub_6d0e74(*(int64_t*)(x21), 6);
        auto call_18_2 = sub_6d0e74(*(int64_t*)(x21), 10);
        auto call_18_3 = sub_5e7aa4(g_data_0x2592c18);
        sub_5e7aa4(g_data_0x2592c40);
        auto call_18_5 = sub_78dc64(*(int64_t*)(0x2575a10));
        local_0 = (int64_t)(call_18_5);
        local_8 = 0;
        auto call_18_6 = sub_12bf9d8(local_20, ((int32_t)x22), local_34, local_1c, ((int32_t)(((int32_t)(call_18_1)))), ((int32_t)(((int32_t)(call_18_2)))), call_18_3);
        *(int64_t*)((char*)(call_18_6) + 0x138) = (arg0 + 416);
        *(int32_t*)((char*)(call_18_6) + 0xb8) = 0;
        x20 = (int64_t)(local_30);
        x22 = (int64_t)(call_18_6);
        x26 = (int64_t)(local_34);
        goto loc_139420c;
        // 0x1393d30..0x1394434: 449 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 47 basic blocks (16 unwind)
    }

    // helper @ 0x1394434 (1180 bytes, 295 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_1394434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_24 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_c = 0;
        local_70 = 0;
        local_80 = 0;
        local_58 = 0;
        local_68 = 0;
        sub_1330f5c(arg0);
        auto call_0_2 = sub_1330ff8();
        call_0_2->vfunc_3((arg0 + 424), (arg0 + 432), (arg0 + 440), (arg0 + 456), (arg0 + 448));
        sub_1394f68(arg0, &local_70, &local_58);
        x20 = (int64_t)((arg0 + 456));
        x21 = (int64_t)(((int32_t)(arg2)));
        if ((((int32_t)(((int32_t)(arg1)))) & 1) != 0) {
            local_40 = 0;
            local_50 = 0;
            sub_5b5b84(&local_40, "[", 41);
            sub_1393d30(arg0, &local_40, ((int32_t)x21), 0);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
            sub_637758(&local_18, g_data_0x2592c68, 1);
            auto call_3_3 = sub_5d7904(g_data_0x2592c68);
            auto v3_4 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(call_3_3) + 0x4c))));
            auto call_3_5 = sub_5d7904(g_data_0x2592c68);
            auto call_3_6 = sub_5d7904(g_data_0x2592c68);
            local_8 = (int64_t)(((int32_t)(((int32_t)(call_3_1)))));
            local_c = (int64_t)(((int32_t)(((int32_t)(((int32_t)(((((int32_t)(v3_4)) >= 0) ? ((int32_t)(v3_4)) : (((int32_t)(v3_4)) + 1))))) >> 1))));
            local_14 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_3_6) + 0x4c))));
            sub_12ba664(*(int64_t*)((char*)(arg0) + 0x1f8), &local_18, &local_8);
            x24 = 0x25a4618;
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_7_2 = sub_1523624(x20);
            auto vcall_7_3 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
            auto call_7_4 = sub_5d7904(g_data_0x2592c68);
            auto v7_5 = (((int32_t)((((int32_t)(*(int32_t*)(vcall_7_3))) + ((int32_t)(((int32_t)(call_7_2))))))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x44))));
            auto v7_6 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(call_7_4) + 0x48))));
            local_18 = (int64_t)(((int32_t)(v7_5)));
            local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x48))));
            local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x50))));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1f8)))->vfunc_53(&local_18);
            sub_12ba860(*(int64_t*)((char*)(arg0) + 0x1f8), /* sret_x8= */ &local_18);
            local_8 = (int64_t)(((int32_t)((((int32_t)(local_18)) + ((int32_t)(*(int32_t*)((char*)(call_7_4) + 0x48)))))));
            local_c = (int64_t)(local_1c);
            local_14 = (int64_t)(((int32_t)(local_24)));
            sub_12ba960(*(int64_t*)((char*)(arg0) + 0x1f8), &local_8);
            auto call_7_10 = sub_6d0e74(*(int64_t*)(x24), 174);
            auto v7_11 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x44))));
            auto v7_12 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x4c))) - ((int32_t)(call_7_10))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x4c))) - ((int32_t)(call_7_10))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x4c))) - ((int32_t)(call_7_10))))) + 1));
            sub_16516a4(*(int64_t*)((char*)(arg0) + 0x218), (((int32_t)(v7_11)) + ((int32_t)(((int32_t)(v7_12))) >> 1)), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x218)) + 0xc0)) + 0x2c));
            auto call_7_14 = sub_6d0e74(*(int64_t*)(x24), 174);
            auto v7_15 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x44))));
            auto v7_16 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x4c))) - ((int32_t)(call_7_14))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x4c))) - ((int32_t)(call_7_14))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x4c))) - ((int32_t)(call_7_14))))) + 1));
            sub_16516a4(*(int64_t*)((char*)(arg0) + 0x208), (((int32_t)(v7_15)) + ((int32_t)(((int32_t)(v7_16))) >> 1)), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x208)) + 0xc0)) + 0x2c));
            auto call_7_18 = sub_6d0e74(*(int64_t*)(x24), 174);
            auto v7_19 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x44))));
            auto v7_20 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x4c))) - ((int32_t)(call_7_18))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x4c))) - ((int32_t)(call_7_18))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f8)) + 0x4c))) - ((int32_t)(call_7_18))))) + 1));
            sub_16516a4(*(int64_t*)((char*)(arg0) + 0x210), (((int32_t)(v7_19)) + ((int32_t)(((int32_t)(v7_20))) >> 1)), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x210)) + 0xc0)) + 0x2c));
        }
        *(int32_t*)((char*)(arg0) + 0x1e4) = -28;
        *(uint8_t*)((char*)(arg0) + 0x1e0) = 1;
        *(uint16_t*)((char*)(arg0) + 0x1e8) = 0x100;
        auto vcall_8_1 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f8));
        x20 = (int64_t)(vcall_8_1);
        if (x8 != 0) {
            x21 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4c));
        } else {
            x21 = 0;
        }
        auto call_11_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 240);
        *(uint8_t*)((char*)(arg0) + 0x1ec) = 1;
        auto v11_2 = (((int32_t)((((int32_t)((((int32_t)(call_11_1)) + ((int32_t)x21)))) + ((int32_t)(*(int32_t*)(x20)))))) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x4))));
        *(int32_t*)((char*)(arg0) + 0x204) = ((int32_t)(v11_2));
        x0 = (int64_t)(call_11_1);
        if (((local_58) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_68);
            x0 = (int64_t)(call_12_1);
        }
        if (((local_70) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0x1394434..0x13948d0: 295 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (14 unwind)
    }

    // helper @ 0x13948d0 (612 bytes, 153 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13948d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_30 = 0;
        local_20 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(arg3);
        x24 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg2);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1394ad4;
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((&local_20 | 1));
                if (x23 != 0) goto loc_1394990;
                goto loc_13949a0;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_6_1);
            loc_1394990:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_13949a0:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg3);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1394adc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x23 != 0) goto loc_1394a18;
                goto loc_1394a28;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_15_1);
            loc_1394a18:
            auto call_16_1 = memcpy@plt(x24, x22, x23);
            x0 = (int64_t)(call_16_1);
            loc_1394a28:
            *(uint8_t*)((char*)(x24) + x23) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_18 = (*(int64_t*)(x21) == *(int64_t*)((char*)(x21) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x21_18 = x21;
        x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        x22 = (int64_t)(*(int64_t*)(prev_x21_18));
        if (!cond_18) {
            do {
                auto vcall_19_1 = x22->vfunc_5(&local_20, sp, ((int32_t)x20));
                x0 = (int64_t)(vcall_19_1);
                x22 = (int64_t)((x22 + 48));
            } while (x21 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_22_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_22_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_24_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_26_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_26_1);
        }
        return x0;
        loc_1394ad4:
        throw_length_error_0x5ac64c(&local_20);
        loc_1394adc:
        throw_length_error_0x5ac64c(sp);
        // 0x13948d0..0x1394b34: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 39 basic blocks (2 unwind)
    }

    // helper @ 0x1394b34 (1076 bytes, 269 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_1394b34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_bc = 0;
        local_18 = (int64_t)(arg2);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg3);
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x208) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x210) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x218) = 0;
        }
        auto vcall_6_1 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        sub_153bb9c(&local_b0, arg3);
        x28 = (int64_t)(*(int32_t*)(vcall_6_1));
        if (((int32_t)(local_bc)) == 0) {
            sub_1330f5c();
            sub_1330ff8();
            sub_11c50f8(/* sret_x8= */ &local_80);
            *(__int128*)(&local_b0) = *(__int128*)(&local_80);
        }
        auto call_8_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 250);
        auto call_8_2 = sub_78dc64(*(int64_t*)(0x25759e0));
        auto call_8_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffffd);
        auto call_8_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 200);
        auto call_8_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 32);
        sub_14cfd1c(arg1, /* sret_x8= */ &local_80);
        sub_14a2e4c(&local_80, /* sret_x8= */ &local_98);
        sub_153bb9c(&local_70, &local_b0);
        auto v8_9 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x60))) - ((int32_t)((((int32_t)(((int32_t)(call_8_1)))) + ((int32_t)x28)))));
        auto call_8_10 = sub_16b8cc4(call_8_2, &local_98, 0, 2, &local_70, ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_8_1)))) + ((int32_t)x28))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_8_3))))))), ((float)((int32_t)(((int32_t)((((int32_t)(v8_9)) - ((int32_t)(((int32_t)(call_8_4)))))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_8_5))))))));
        x21 = (int64_t)(call_8_10);
        x27 = 0x25a4618;
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_12_1 = operator_new@plt(208);
        sub_1650ea0(call_12_1, x21);
        *(int64_t*)((char*)(arg0) + 0x208) = call_12_1;
        auto call_12_3 = sub_6d0e74(*(int64_t*)(x27), 250);
        auto call_12_4 = sub_78dc64(*(int64_t*)(0x2575a38));
        auto call_12_5 = sub_6d0e74(*(int64_t*)(x27), 31);
        auto call_12_6 = sub_6d0e74(*(int64_t*)(x27), 200);
        sub_14cfd1c(local_18, /* sret_x8= */ &local_80);
        sub_14a2e4c(&local_80, /* sret_x8= */ &local_58);
        sub_153bc90(&local_48, 1);
        auto v12_10 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x60))) - ((int32_t)((((int32_t)(((int32_t)(call_12_3)))) + ((int32_t)x28)))));
        auto call_12_11 = sub_16b8ba8(call_12_4, &local_58, 0, &local_48, ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_12_3)))) + ((int32_t)x28))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_12_5))))))), ((float)((int32_t)(((int32_t)((((int32_t)(v12_10)) - ((int32_t)(((int32_t)(call_12_6)))))))))));
        x20 = (int64_t)(call_12_11);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_16_1 = operator_new@plt(208);
        sub_1650ea0(call_16_1, x20);
        *(int64_t*)((char*)(arg0) + 0x210) = call_16_1;
        auto call_16_3 = sub_78dc64(*(int64_t*)(0x2575a70));
        auto call_16_4 = sub_6d0e74(*(int64_t*)(x27), 100);
        auto call_16_5 = sub_6d0e74(*(int64_t*)(x27), -19);
        auto call_16_6 = sub_6d0e74(*(int64_t*)(x27), 174);
        local_40 = 0;
        local_30 = 0;
        sub_5b5b84(&local_30, g_data_0x1c48058, 0);
        sub_153bc90(&local_20, 1);
        auto call_16_9 = sub_16b8ba8(call_16_3, &local_30, 1, &local_20, ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_16_4)))) + ((int32_t)x28))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_16_5))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_16_6))))))));
        x20 = (int64_t)(call_16_9);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_18_1 = operator_new@plt(208);
        auto call_18_2 = sub_1650ea0(call_18_1, x20);
        *(int64_t*)((char*)(arg0) + 0x218) = call_18_1;
        x0 = (int64_t)(call_18_2);
        return x0;
        // 0x1394b34..0x1394f68: 269 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0x1394f68 (1024 bytes, 256 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_1394f68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_a8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x208) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x210) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x218) = 0;
        }
        sub_1330f5c();
        sub_1330ff8();
        sub_11c50f8(/* sret_x8= */ &local_a8);
        return sub_139536c();
        // 0x1394f68..0x1395368: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 36 basic blocks (7 unwind)
    }

    // helper @ 0x139536c (8 bytes, 2 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139536c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_1395008(*(int64_t*)(sret_x8));
        // 0x139536c..0x1395374: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13963d8 (592 bytes, 148 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13963d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int32_t*)(&g_data_0x2592d80));
        if (((int32_t)(x20)) == 0) {
            if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8) != 0) {
                auto call_2_1 = sub_7afc0c();
                if (((call_2_1) & 1) != 0) goto loc_13965cc;
            }
            auto call_3_1 = sub_dd78d8();
            if (((call_3_1) & 1) != 0) {
                auto call_4_1 = sub_dd79bc();
                auto call_4_2 = sub_8bf6fc();
                auto call_4_3 = sub_ddb2b0(call_4_1, call_4_2, 0);
                if (((call_4_3) & 1) != 0) {
                    sub_8bf6fc();
                    auto call_5_2 = sub_1245250();
                    if (call_5_2 > 0) {
                        x20 = 3;
                        goto loc_13965d0;
                    }
                }
            }
            auto call_7_1 = sub_b66718();
            if (((call_7_1) & 1) != 0) {
                auto call_8_1 = sub_b66670();
                if (((call_8_1) & 1) != 0) {
                    x20 = 2;
                    goto loc_13965d0;
                }
            }
            auto call_10_1 = sub_dd78d8();
            if (((call_10_1) & 1) != 0) {
                auto call_11_1 = sub_dd79bc();
                auto call_11_2 = sub_8bf6fc();
                auto call_11_3 = sub_ddb2b0(call_11_1, call_11_2, 1);
                x20 = 1;
                if (((call_11_3) & 1) == 0) goto loc_13965d0;
                auto call_12_1 = sub_dd79bc();
                auto call_12_2 = sub_8bf6fc();
                auto call_12_3 = sub_ddbcbc(call_12_1, call_12_2);
                if (call_12_3 != 0) {
                    auto call_13_1 = sub_75c2b8();
                    std::string sso_0 = "LoDCountdownToNext";
                    auto call_13_2 = sub_75c7c0(call_13_1, sp);
                    x20 = (int64_t)(((int32_t)(call_13_2)));
                    if ((((int32_t)x20) & 1) != 0) {
                        auto call_16_1 = sub_dd79bc();
                        auto call_16_2 = sub_8bf6fc();
                        auto call_16_3 = sub_ddbcbc(call_16_1, call_16_2);
                        *(int64_t*)((char*)(arg0) + 0x1d8) = call_16_3;
                        x20 = (int64_t)TimeMgr::GetInstance();
                        auto call_18_1 = sub_111b374(x20);
                        x0 = (int64_t)(call_18_1);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
                        if (x8 != 0) {
                            if (*(int64_t*)((char*)(x8) + 0x18) > x0) goto loc_13965c4;
                        }
                        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                        if (x20 == 0) {
                            auto call_21_1 = operator_new@plt(104);
                            memset@plt(call_21_1, 0, 104);
                            *(int64_t*)((char*)(x21) + 0x10) = call_21_1;
                            *(int64_t*)(call_21_1) = &vtable_TimeMgr;
                            x20 = (int64_t)(call_21_1);
                        }
                        auto call_22_1 = sub_111b26c(x20);
                        if (((call_22_1) & 1) == 0) goto loc_1396600;
                        loc_13965c4:
                        x20 = 5;
                        goto loc_13965d0;
                    }
                }
            }
            loc_13965cc:
            x20 = 1;
        }
        loc_13965d0: // loop header
        auto call_25_1 = sub_1392d70(arg0, ((int32_t)x20));
        x0 = (int64_t)(call_25_1);
        return x0;
        loc_1396600:
        x20 = 6;
        goto loc_13965d0;
        // 0x13963d8..0x1396628: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // helper @ 0x1396878 (1844 bytes, 461 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_1396878(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_4 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        auto call_0_2 = sub_5d8abc(arg3);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(this);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(arg3);
        x27 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(*(int32_t*)(vcall_0_1));
        if ((uint64_t)(((int32_t)((((int32_t)(x21)) - 1)))) <= (uint64_t)(1)) {
            if ((((int32_t)x0) & 1) != 0) {
                sub_154e9ac(arg1);
                if (((int32_t)x21) == 2) {
                    auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffffc);
                    x25 = (int64_t)(((int32_t)(call_3_1)));
                } else {
                    sub_5d7904(g_data_0x2592bc8);
                    sub_152362c();
                    x26 = (int64_t)(call_4_3);
                    x25 = (int64_t)RtWeakPtr_Resolve(arg3);
                    auto call_8_2 = sub_152362c(x26);
                    auto call_8_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff8);
                    x25 = (int64_t)((((int32_t)((((int32_t)x25) - ((int32_t)(((int32_t)(call_8_2))))))) + ((int32_t)(call_8_3))));
                }
                local_4 = (int64_t)(((int32_t)x28));
                x26 = (int64_t)((-((int32_t)x28)));
                if (((int32_t)(this->u8_1ec)) != 0) {
                    x27 = (int64_t)(((int32_t)x20));
                    if (((int32_t)(this->u8_1e9)) != 0) {
                        auto call_11_1 = sub_5d8abc((this + 448));
                        x27 = (int64_t)(((int32_t)x20));
                        x28 = (int64_t)((this + 448));
                        if (((call_11_1) & 1) != 0) {
                            x27 = (int64_t)RtWeakPtr_Resolve(x28);
                            auto call_16_2 = sub_1523624(x27);
                            auto call_16_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
                            x27 = (int64_t)((((int32_t)((((int32_t)(((int32_t)(call_16_2)))) + ((int32_t)x20)))) - ((int32_t)(call_16_3))));
                        }
                    }
                    x28 = (int64_t)RtWeakPtr_Resolve(arg3);
                    auto call_21_2 = sub_152362c(x28);
                    sub_1551b30(arg1, ((int32_t)x26), ((int32_t)x25), ((int32_t)x27), ((int32_t)(call_21_2)));
                }
                loc_1396ae8:
                if (((int32_t)x26) < ((int32_t)x20)) {
                    x27 = (int64_t)RtWeakPtr_Resolve(x24);
                    sub_154fec4(arg1, x27, ((int32_t)x26), ((int32_t)x25));
                    x27 = (int64_t)RtWeakPtr_Resolve(x24);
                    auto call_32_2 = sub_1523624(x27);
                    x0 = (int64_t)(call_32_2);
                    goto loc_1396ae4;
                }
                sub_154eb48(arg1);
                x28 = (int64_t)(local_4);
            }
        }
        auto call_34_1 = sub_5d8abc(x23);
        x0 = (int64_t)(call_34_1);
        x24 = 0;
        if (((int32_t)((((int32_t)x21) | 2))) == 2) {
            if ((((int32_t)x0) & 1) != 0) {
                sub_5d7904(g_data_0x2592bc8);
                sub_152362c();
                x25 = (int64_t)(call_36_3);
                x24 = (int64_t)RtWeakPtr_Resolve(x23);
                auto call_40_2 = sub_152362c(x25);
                auto call_40_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff8);
                sub_5bd458(x22, /* sret_x8= */ &local_20);
                local_20 = 0;
                x25 = (int64_t)(call_40_5);
                x24 = (int64_t)RtWeakPtr_Resolve(x23);
                auto call_44_2 = sub_152362c(x25);
                x25 = (int64_t)RtWeakPtr_Resolve(x23);
                sub_1523624(x25);
                x26 = (int64_t)(call_48_3);
                x25 = (int64_t)RtWeakPtr_Resolve(x23);
                auto call_52_2 = sub_152362c(x26);
                local_10 = 0;
                x25 = (int64_t)RtWeakPtr_Resolve(x23);
                auto call_56_2 = sub_1550598(arg1, x23, &local_20, &local_10);
                x0 = (int64_t)(call_56_2);
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x1e9))) != 0) {
            auto call_58_1 = sub_5d8abc((x22 + 448));
            x0 = (int64_t)(call_58_1);
            x23 = (int64_t)((x22 + 448));
            if (((x0) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x23);
                if (((int32_t)x21) == 1) {
                    sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff8);
                } else {
                }
                auto call_66_1 = sub_154fec4();
                x0 = (int64_t)(call_66_1);
            }
        }
        return x0;
        loc_1396ae4: // loop header
        x26 = (int64_t)((((int32_t)x0) + ((int32_t)x26)));
        goto loc_1396ae8;
        // 0x1396878..0x1396fac: 461 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 95 basic blocks (18 unwind)
    }

    // helper @ 0x1396fac (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_1396fac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this);
        x22 = (int64_t)(arg2);
        if (((int32_t)(x0->u8_1e0)) != 0) {
            auto call_1_1 = sub_5d8abc(arg2);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                sub_6d0e74(*(int64_t*)(0x25a4618), 6);
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
                auto call_2_3 = sub_6d0e74(*(int64_t*)(0x25a4618), this->i32_1e4);
                x21 = (int64_t)(((int32_t)(call_2_3)));
                x23 = (int64_t)(call_2_4);
                x25 = (int64_t)(*(int32_t*)(vcall_2_2));
                x20 = (int64_t)RtWeakPtr_Resolve(arg2);
                auto call_6_2 = sub_154fec4(arg1, x22, ((int32_t)((((int32_t)x25) + ((int32_t)x20)))), ((int32_t)x21));
                x0 = (int64_t)(call_6_2);
            }
        }
        return x0;
        // 0x1396fac..0x13970f0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x13970f0 (2228 bytes, 557 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_13970f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        x19 = (int64_t)(arg1);
        if (((int32_t)(this->i32_1f0)) == 3) {
            sub_1330f5c();
            sub_1330ff8();
            auto call_1_3 = sub_11c52b0();
            local_98 = 0;
            local_a0 = 0;
            local_90 = 0;
            x0 = (int64_t)(call_1_3);
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                local_a0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                *(__int128*)(&local_90) = *(__int128*)(x0);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_139784c;
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_90 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_90 | 1));
                    if (x20 != 0) goto loc_13971b4;
                    goto loc_13971c4;
                }
                auto call_7_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_90 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_7_1);
                loc_13971b4:
                memcpy@plt(x22, x21, x20);
                loc_13971c4:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            sub_1330f5c();
            sub_1330ff8();
            auto call_10_3 = sub_11c5384();
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            x0 = (int64_t)(call_10_3);
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                local_80 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                *(__int128*)(&local_70) = *(__int128*)(x0);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1397854;
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_70 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_70 | 1));
                    if (x20 != 0) goto loc_1397248;
                    goto loc_1397258;
                }
                auto call_16_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_70 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_16_1);
                loc_1397248:
                memcpy@plt(x22, x21, x20);
                loc_1397258:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            x8 = (int64_t)(local_70);
            x20 = (int64_t)(local_90);
            if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_98) != 0) {
                if ((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_78) != 0) {
                    sub_9579c0(*(int64_t*)(0x2593760), &local_70, /* sret_x8= */ &local_68);
                    sub_9579c0(*(int64_t*)(0x2593760), &local_90, /* sret_x8= */ &local_60);
                    auto call_21_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 29);
                    auto call_21_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
                    sub_dd79bc();
                    auto call_21_6 = sub_dd9dac();
                    sub_dd79bc();
                    auto call_21_8 = sub_dd9f90();
                    sub_8bf6fc();
                    auto call_21_10 = sub_1245190();
                    sub_8bf6fc();
                    auto call_21_12 = sub_1244f40();
                    auto v21_13 = ((((int32_t)(call_21_12)) == ((int32_t)((((int32_t)(((int32_t)(call_21_10)))) - 1)))) ? ((int32_t)(((int32_t)(call_21_8)))) : 0);
                    local_24 = (int64_t)(((int32_t)(((((int32_t)(v21_13)) < ((int32_t)(((int32_t)(call_21_6))))) ? ((int32_t)(v21_13)) : 0))));
                    auto call_21_14 = sub_6d0e88(*(int64_t*)(0x25a4618), 39.0f);
                    auto call_21_15 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
                    auto call_21_16 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
                    auto vcall_21_17 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
                    auto call_21_18 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
                    float fv21_19 = (((float)((int32_t)(((int32_t)(((int32_t)(call_21_3))))))) + (((float)((int32_t)(((int32_t)(((int32_t)(call_21_4))))))) * -0.5f));
                    float fv21_20 = ((call_21_14 * ((float)((int32_t)(((int32_t)(((int32_t)(call_21_6)))))))) + ((float)((int32_t)(((int32_t)(((int32_t)(call_21_15))))))));
                    auto v21_21 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) - ((int32_t)(((int32_t)(fv21_20))))))) - ((int32_t)(((int32_t)(call_21_16)))));
                    local_50 = (int64_t)(((int32_t)((((int32_t)(v21_21)) - ((int32_t)(*(int32_t*)((char*)(vcall_21_17) + 0x4)))))));
                    auto call_21_22 = sub_5e7aa4(g_data_0x2592cb8, fv21_19, fv21_20, (call_21_14 * ((float)((int32_t)(((int32_t)(((int32_t)(call_21_6)))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_21_15))))))));
                    sub_155e748(arg1, &local_50, call_21_22);
                    auto call_21_24 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
                    auto call_21_25 = sub_6d0e88(*(int64_t*)(0x25a4618), 38.0f);
                    auto call_21_26 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
                    x20 = 0x25a4618;
                    x21 = (int64_t)(((int32_t)(fv21_19)));
                    x22 = (int64_t)(((int32_t)(call_21_26)));
                    x23 = (int64_t)(((int32_t)(call_21_24)));
                    x26 = (int64_t)((((int32_t)(v21_21)) - ((int32_t)(*(int32_t*)((char*)(vcall_21_17) + 0x4)))));
                    x28 = (int64_t)(((int32_t)(call_21_6)));
                    s8 = (float)(38.0f);
                    d9 = (double)(call_21_25);
                    if (((int32_t)(x28)) > 0) {
                        local_1c = (int64_t)(((int32_t)x28));
                        local_20 = (int64_t)(((int32_t)(((int32_t)(s9)))));
                        local_18 = (int64_t)(((int32_t)((((int32_t)x28) - 1))));
                        local_10 = (int64_t)((arg1 + 56));
                        x23 = (int64_t)((((int32_t)x23) + ((int32_t)x26)));
                        x24 = 0;
                        s10 = (float)(0.5f);
                        do {
                            RtWeakPtr_InitNull_0x14d90dc(&local_48);
                            RtWeakPtr_InitNull_0x14d90dc(&local_40);
                            if (((int32_t)x24) < ((int32_t)(local_24))) {
                                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592d08, /* sret_x8= */ &local_28);
                                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_28);
                                RtWeakPtr_Reset_0x14d9154(&local_28);
                                sub_14d91c8(&local_48, &local_38);
                            } else {
                                if (((int32_t)(local_18)) != ((int32_t)x24)) goto loc_13974f0;
                                RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_68);
                                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592ce0, /* sret_x8= */ &local_28);
                                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_28);
                                RtWeakPtr_Reset_0x14d9154(&local_28);
                                sub_14d91c8(&local_40, &local_38);
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_38);
                            loc_13974fc:
                            auto call_29_1 = sub_5d8abc(&local_40);
                            if (((call_29_1) & 1) != 0) {
                                auto call_30_1 = sub_6d0e74(*(int64_t*)(x20), 37);
                                auto call_30_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                                RtObjectIdMgr_LookupHandle_0x14f39cc(call_30_2, &local_40, /* sret_x8= */ &local_28);
                                auto call_30_4 = RtWeakPtr_IsNull_0x14d926c(&local_28);
                                x26 = (int64_t)(((int32_t)(call_30_1)));
                                x27 = (int64_t)(call_30_2);
                                if (((call_30_4) & 1) != 0) goto loc_13975b0;
                                auto call_31_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
                                auto call_31_2 = RtObjectIdMgr_GetTable_0x14f31a4(x27, ((int32_t)(call_31_1)));
                                x0 = (int64_t)(call_31_2);
                                if (x0 == 0) goto loc_13975b0;
                                auto call_32_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                                x27 = (int64_t)(call_32_1);
                                goto loc_13975b4;
                            }
                            sub_153bc10(&local_28, 45, 45, 45);
                            *(__int128*)(local_10) = *(__int128*)(&local_28);
                            auto call_33_2 = sub_6d0e74(*(int64_t*)(x20), 1);
                            sub_154ee28(arg1, (((int32_t)x23) + ((int32_t)(local_20))), ((int32_t)x21), ((int32_t)(call_33_2)), ((int32_t)x22));
                            loc_1397604:
                            auto call_36_1 = sub_5d8abc(&local_48);
                            if (((call_36_1) & 1) != 0) {
                                x26 = (int64_t)RtWeakPtr_Resolve(&local_48);
                                sub_1523624(x26);
                                x27 = (int64_t)(call_41_3);
                                x26 = (int64_t)RtWeakPtr_Resolve(&local_48);
                                auto call_45_2 = sub_152362c(x27);
                                auto call_45_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                                RtObjectIdMgr_LookupHandle_0x14f39cc(call_45_3, &local_48, /* sret_x8= */ &local_28);
                                auto call_45_5 = RtWeakPtr_IsNull_0x14d926c(&local_28);
                                x27 = (int64_t)(((int32_t)(call_45_2)));
                                x28 = (int64_t)(call_45_3);
                                if (((call_45_5) & 1) == 0) {
                                    auto call_46_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
                                    auto call_46_2 = RtObjectIdMgr_GetTable_0x14f31a4(x28, ((int32_t)(call_46_1)));
                                    x0 = (int64_t)(call_46_2);
                                    if (x0 != 0) {
                                        auto call_47_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                                        x28 = (int64_t)(call_47_1);
                                        goto loc_1397728;
                                    }
                                }
                                x28 = 0;
                                loc_1397728:
                                RtWeakPtr_Reset_0x14d9154(&local_28, (((float)((int32_t)(((int32_t)((((int32_t)(local_20)) - ((int32_t)x26))))))) * s10));
                                auto v49_2 = (((int32_t)x23) + ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)((((int32_t)(local_20)) - ((int32_t)x26))))))) * s10))))));
                                auto v49_3 = (((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)x27))))))) * s10))))) + ((int32_t)x21));
                                sub_154fec4(arg1, x28, v49_2, v49_3, (((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)x27))))))) * s10));
                            }
                            auto call_50_1 = sub_6d0e88(*(int64_t*)(x20), d8);
                            auto call_50_2 = sub_6d0e74(*(int64_t*)(x20), 1);
                            auto v50_3 = ((int32_t)(((call_50_1 + ((float)((int32_t)(((int32_t)(call_50_2)))))) + ((float)((int32_t)x23)))));
                            RtWeakPtr_Reset_0x14d9154(&local_40, ((call_50_1 + ((float)((int32_t)(((int32_t)(call_50_2)))))) + ((float)((int32_t)x23))), ((float)((int32_t)x23)));
                            RtWeakPtr_Reset_0x14d9154(&local_48);
                            x23 = (int64_t)(v50_3);
                            x24 = (int64_t)((((int32_t)x24) + 1));
                        } while (((int32_t)(x24)) < ((int32_t)(local_1c)));
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_60);
                    RtWeakPtr_Reset_0x14d9154(&local_68);
                    if (((local_70) & 1) != 0) {
                        operator_delete@plt(local_80);
                    }
                    if (((local_90) & 1) != 0) {
                        operator_delete@plt(local_a0);
                    }
                    x0 = 1;
                    goto loc_1397810;
                }
            }
            if ((((int32_t)x8) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            if ((((int32_t)x20) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
        }
        x0 = 0;
        loc_1397810:
        return x0;
        loc_13974f0:
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_60);
        goto loc_13974fc;
        loc_13975b0:
        x27 = 0;
        loc_13975b4:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_35_2 = sub_6d0e74(*(int64_t*)(x20), 40);
        auto call_35_3 = sub_6d0e74(*(int64_t*)(x20), 37);
        auto v35_4 = (((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)x26))))))) * s10))))) + ((int32_t)x21));
        sub_15506a8(arg1, x27, ((int32_t)x23), v35_4, ((int32_t)(((int32_t)(call_35_2)))), ((int32_t)(call_35_3)), (((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)x26))))))) * s10));
        goto loc_1397604;
        loc_139784c:
        throw_length_error_0x5ac64c(&local_90);
        loc_1397854:
        throw_length_error_0x5ac64c(&local_70);
        // 0x13970f0..0x13979a4: 557 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 110 basic blocks (30 unwind)
    }

    // helper @ 0x13979a4 (516 bytes, 129 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_13979a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(this);
        if (((int32_t)(x0->u8_1e8)) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg2);
            sub_152362c(x22);
            x22 = (int64_t)(call_5_3);
            x27 = (int64_t)(this->m_boundingRect_mWidth);
            x21 = (int64_t)RtWeakPtr_Resolve(arg2);
            sub_1523624(x22);
            auto call_9_3 = sub_6d0e74(*(int64_t*)(0x25a4618), -48);
            auto call_9_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 123);
            x23 = (int64_t)(((int32_t)(call_9_3)));
            x24 = (int64_t)(((int32_t)(call_9_4)));
            x25 = (int64_t)(call_9_5);
            x22 = (int64_t)RtWeakPtr_Resolve(arg2);
            auto call_13_2 = sub_154fec4(arg1, x20, ((int32_t)((((int32_t)x27) - ((int32_t)x22)))), ((int32_t)((((int32_t)((((int32_t)x23) - ((int32_t)x21)))) + ((int32_t)x24)))));
            x0 = (int64_t)(call_13_2);
        }
        return x0;
        // 0x13979a4..0x1397ba8: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x1397c60 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_1397c60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        x0 = (int64_t)(this);
        if ((uint64_t)(((int32_t)((((int32_t)(x0->i32_1f0)) - 7)))) <= (uint64_t)(1)) {
            sub_1399b50(this);
            x0 = (int64_t)(this->ptr_228);
            if (x0 != 0) {
                auto vcall_2_1 = x0->vfunc_37(arg1);
                x0 = (int64_t)(vcall_2_1);
            }
            if (this->ptr_220 != 0) {
                sub_154e9ac(arg1);
                d0 = (double)(simd_scvtf_2s(*(double*)((char*)(this->ptr_220) + 0x44))); // 0x1397cc0
                double fv4_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
                *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
                ((RtObject*)(this->ptr_220))->vfunc_37(arg1, fv4_2, *(double*)((char*)(arg1) + 0x10));
                auto call_4_4 = sub_154eb48(arg1);
                x0 = (int64_t)(call_4_4);
            }
            return sub_1399f64(x0, arg1);
        }
        return x0;
        // 0x1397c60..0x1397d1c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1397d1c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto WorldMap_EventBar_0x10_vfunc_2_0x1397d1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return WorldMap_EventBar_vfunc_13_0x1396628((this - 16));
        // 0x1397d1c..0x1397d24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1397d24 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_1397d24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_1f0);
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)((((int32_t)(x0->i32_1f0)) - 7)))) >= (uint64_t)(2)) {
            if (((int32_t)x8) == 3) goto loc_1397df0;
            if (((int32_t)x8) == 6) goto loc_1397e20;
            if (this->ptr_1d8 != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_6_1 = sub_111b374(x20);
                x0 = (int64_t)(call_6_1);
                x8 = (int64_t)(this->ptr_1d8);
                if (x8 != 0) {
                    if ((*(int64_t*)((char*)(x8) + 0x18) - x0) > 0) goto loc_1397df8;
                }
                if (((int32_t)(this->u8_1eb)) != 0) {
                    this->u8_1eb = 0;
                    sub_1398d40(this);
                }
            }
            goto loc_1397df8;
        }
        auto call_11_1 = sub_1398b64(this);
        x0 = (int64_t)(call_11_1);
        loc_1397e20:
        return x0;
        loc_1397df0:
        sub_8bf6fc();
        sub_1245250();
        loc_1397df8:
        sub_ce5ec0(/* sret_x8= */ sp);
        auto call_13_2 = sub_16515d0(this->ptr_218, sp);
        x0 = (int64_t)(call_13_2);
        if (((local_0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_14_1);
        }
        goto loc_1397e20;
        // 0x1397d24..0x1397e64: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x13981a8 (1156 bytes, 289 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_13981a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_1f0);
        if ((uint64_t)(((int32_t)((((int32_t)(x0->i32_1f0)) - 3)))) < (uint64_t)(3)) {
            sub_dd79bc();
            auto call_1_2 = sub_ddaa78();
            local_58 = 0;
            local_58 = 16;
            local_40 = 0;
            local_28 = 0;
            local_40 = 8;
            local_28 = 6;
            local_10 = 0;
            local_10 = (int64_t)(((int32_t)((((((call_1_2) & 1) == 0) ? 2 : (2 + 1)) << 1))));
            local_68 = 0;
            local_50 = 0;
            local_38 = 0;
            local_20 = 0;
            memcpy@plt((&local_10 | 1), ((((call_1_2) & 1) != 0) ? "Yes" : "No"), ((((call_1_2) & 1) == 0) ? 2 : (2 + 1)), /* sret_x8= */ &local_10);
            *(uint8_t*)((char*)((&local_10 | 1)) + ((((call_1_2) & 1) == 0) ? 2 : (2 + 1))) = 0;
            auto call_1_4 = sub_115f60c(&local_58, &local_40, &local_28, &local_10);
            x0 = (int64_t)(call_1_4);
            if (((local_10) & 1) != 0) goto loc_1398398;
            if (((local_28) & 1) != 0) goto loc_13983a8;
            loc_13982b8: // loop header
            if (((local_40) & 1) != 0) goto loc_13983b8;
            loc_13982c0: // loop header
            if (((local_58) & 1) != 0) goto loc_13983c8;
            goto loc_13983d0;
        }
        if (((int32_t)x8) == 2) {
            auto call_7_1 = sub_b66718();
            x0 = (int64_t)(call_7_1);
            if (((x0) & 1) != 0) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                }
                auto vcall_10_1 = x0->vfunc_3();
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
                x19 = (int64_t)(vcall_10_1);
                x20 = 0x2593760;
                if (x8 == 0) goto loc_13983f4;
                sub_124c694(x19, (*(int64_t*)((char*)(x8) + 0x2b0) + 56));
                auto call_11_2 = sub_124414c(x19);
                auto v11_3 = (((((int32_t)(*(uint8_t*)(call_11_2))) & 1) != 0) ? *(int64_t*)((char*)(call_11_2) + 0x10) : (call_11_2 + 1));
                sub_14d5764("[#43966] WorldMap_EventBar::doPlayNow - Starting yeti level from world map event bar: %s", v11_3, /* sret_x8= */ &local_d0);
                sub_1687d10(&local_d0);
                if (((local_d0) & 1) != 0) {
                    operator_delete@plt(local_e0);
                }
                auto call_13_1 = sub_124414c(x19);
                sub_7aad68(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0xac8), call_13_1, 6, 0);
                goto loc_1398458;
            }
        }
        loc_13983d0: // loop header
        return x0;
        loc_1398398:
        auto call_14_1 = operator_delete@plt(local_20);
        x0 = (int64_t)(call_14_1);
        if (((local_28) & 1) == 0) goto loc_13982b8;
        loc_13983a8:
        auto call_15_1 = operator_delete@plt(local_38);
        x0 = (int64_t)(call_15_1);
        if (((local_40) & 1) == 0) goto loc_13982c0;
        loc_13983b8:
        auto call_16_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_16_1);
        if (((local_58) & 1) != 0) {
            loc_13983c8:
            x0 = (int64_t)(local_68);
            loc_13983cc: // loop header
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        goto loc_13983d0;
        loc_13983f4:
        auto call_21_1 = sub_124414c(x19);
        auto v21_2 = (((((int32_t)(*(uint8_t*)(call_21_1))) & 1) != 0) ? *(int64_t*)((char*)(call_21_1) + 0x10) : (call_21_1 + 1));
        sub_14d5764("[#43966] WorldMap_EventBar::doPlayNow - Starting yeti level from non world map event bar: %s", v21_2, /* sret_x8= */ &local_d0);
        sub_1687d10(&local_d0);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        auto call_23_1 = sub_124414c(x19);
        sub_cad7cc(*(int64_t*)(0x2574520), call_23_1, 6);
        loc_1398458:
        local_b8 = 0;
        local_c8 = 0;
        local_b8 = 16;
        *(int64_t*)((char*)(&local_a0) + 0x19) = 0x726142746e657645;
        local_a0 = 0;
        local_b0 = 0;
        local_a0 = 8;
        *(int32_t*)((char*)(&local_a0) + 0x1) = 0x79616c50;
        local_88 = 0;
        local_98 = 0;
        local_70 = 0;
        local_80 = 0;
        local_88 = 8;
        auto call_24_1 = sub_115f60c(&local_b8, &local_a0, &local_88, &local_70);
        x0 = (int64_t)(call_24_1);
        if (((local_70) & 1) == 0) {
            if (((local_88) & 1) != 0) goto loc_1398510;
            loc_13984ec: // loop header
            if (((local_a0) & 1) != 0) goto loc_1398520;
            loc_13984f4: // loop header
            if (((local_b8) & 1) == 0) goto loc_13983d0;
            goto loc_1398530;
        }
        auto call_29_1 = operator_delete@plt(local_80);
        x0 = (int64_t)(call_29_1);
        if (((local_88) & 1) == 0) goto loc_13984ec;
        loc_1398510:
        auto call_30_1 = operator_delete@plt(local_98);
        x0 = (int64_t)(call_30_1);
        if (((local_a0) & 1) == 0) goto loc_13984f4;
        loc_1398520:
        auto call_31_1 = operator_delete@plt(local_b0);
        x0 = (int64_t)(call_31_1);
        if (((local_b8) & 1) == 0) goto loc_13983d0;
        loc_1398530:
        x0 = (int64_t)(local_c8);
        goto loc_13983cc;
        // 0x13981a8..0x139862c: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 57 basic blocks (4 unwind)
    }

    // helper @ 0x139862c (444 bytes, 111 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139862c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        local_50 = 0;
        local_50 = 16;
        local_38 = 12;
        local_20 = 0;
        local_20 = 40;
        local_60 = 0;
        local_48 = 0;
        std::string sso_20 = "Retry for 1000 coins";
        local_8 = 0;
        local_18 = 0;
        sub_115f60c(&local_50, &local_38, &sso_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_1398754;
            loc_13986f4: // loop header
            if (((local_38) & 1) != 0) goto loc_1398764;
            loc_13986fc: // loop header
            if (((local_50) & 1) != 0) {
                loc_1398704: // loop header
                operator_delete@plt(local_60);
            }
            loc_139870c: // loop header
            sub_13981a8(arg0);
            auto call_5_2 = sub_940818(*(int64_t*)(0x2593760));
            x0 = (int64_t)(call_5_2);
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_13986f4;
        loc_1398754:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_13986fc;
        loc_1398764:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_1398704;
        goto loc_139870c;
        // 0x139862c..0x13987e8: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x13987e8 (552 bytes, 138 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13987e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0;
        local_60 = 0;
        local_60 = 16;
        local_48 = 12;
        local_30 = 0;
        local_30 = 34;
        local_70 = 0;
        local_58 = 0;
        std::string sso_30 = "Watch ad to retry";
        local_18 = 0;
        local_28 = 0;
        sub_115f60c(&local_60, &local_48, &sso_30, &local_18);
        if (((local_18) & 1) == 0) {
            if (((local_30) & 1) != 0) goto loc_139896c;
            loc_13988ac: // loop header
            if (((local_48) & 1) != 0) goto loc_139897c;
            loc_13988b4: // loop header
            if (((local_60) & 1) != 0) {
                loc_13988bc: // loop header
                operator_delete@plt(local_70);
            }
            loc_13988c4: // loop header
            auto call_5_1 = sub_c5e294();
            local_78 = (int64_t)(&vtable_Sexy_Delegate1_EASquaredAdFinishedReason_EASquaredAdFinishedReason);
            *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, g_data_0x1398a10);
            local_0 = 0;
            local_10 = 0;
            auto vcall_5_2 = call_5_1->vfunc_5(0x258da90, &local_78, 1, sp);
            x0 = (int64_t)(vcall_5_2);
            if (((local_0) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_6_1);
            }
            return x0;
        }
        operator_delete@plt(local_28);
        if (((local_30) & 1) == 0) goto loc_13988ac;
        loc_139896c:
        operator_delete@plt(local_40);
        if (((local_48) & 1) == 0) goto loc_13988b4;
        loc_139897c:
        operator_delete@plt(local_58);
        if (((local_60) & 1) != 0) goto loc_13988bc;
        goto loc_13988c4;
        // 0x13987e8..0x1398a10: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x1398a10 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_1398a10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_110 = 0, local_114 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(arg1)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x240))) == 2) {
                sub_8bf6fc();
                sub_1245370();
                x20 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
                if (x20 == 0) {
                    operator_new@plt(24);
                    sub_dd9274();
                    x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd38));
                }
                auto call_4_1 = sub_8bf6fc();
                sub_ddbfa0(x20, call_4_1, &local_110, &local_114, /* sret_x8= */ &local_8);
                if (((int32_t)(local_114)) != 0) {
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                    if (x0 == 0) {
                        auto call_6_1 = operator_new@plt(232);
                        sub_9ea554(call_6_1);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
                    }
                    auto vcall_7_1 = x0->vfunc_3();
                    sub_1454784(vcall_7_1, local_110);
                }
                LevelOfTheDayEventEntry_vfunc_2_0x8aa984(&local_8);
            }
            sub_940818(*(int64_t*)(0x2593760));
            sub_dd79bc();
            auto call_9_3 = sub_ddad50();
            x0 = (int64_t)(call_9_3);
        }
        *(int32_t*)((char*)(arg0) + 0x240) = -1;
        return x0;
        // 0x1398a10..0x1398b58: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1398b5c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto WorldMap_EventBar_0x1a0_vfunc_4_0x1398b5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return WorldMap_EventBar_vfunc_46_0x1397e64((this - 416));
        // 0x1398b5c..0x1398b64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1398b64 (332 bytes, 83 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_1398b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = sub_62ebb0(arg0);
        auto call_0_2 = sub_62d830();
        x20 = (int64_t)(call_0_1);
        if (x20 == call_0_2) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x218)))->vfunc_44(0);
            x0 = (int64_t)(vcall_1_1);
        } else {
            sub_14a2f54("[", /* sret_x8= */ &local_18);
            sub_14a2f54("[", /* sret_x8= */ sp);
            sub_ce6aa4(x20, &local_18, sp, /* sret_x8= */ &local_30);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            sub_16515d0(*(int64_t*)((char*)(arg0) + 0x218), &local_30);
            auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x218)))->vfunc_44(1);
            x0 = (int64_t)(vcall_6_2);
            if (((local_30) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_7_1);
            }
        }
        return x0;
        // 0x1398b64..0x1398cb0: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x1398d40 (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_1398d40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        gettimeofday@plt(&local_8, 0);
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
        *(int64_t*)((char*)(arg0) + 0x238) = ((local_8 * 1000) + ((uint64_t)(v0_2) >> 4));
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b26c(x19);
        if (((call_2_1) & 1) != 0) {
            auto call_3_1 = sub_cb181c(*(int64_t*)(0x2574520));
            x0 = (int64_t)(call_3_1);
        } else {
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            auto call_6_1 = sub_9eb31c();
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x1398d40..0x1398e54: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1399404 (1280 bytes, 320 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_1399404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_14 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x208) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x210) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x218) = 0;
        }
        auto vcall_6_1 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        local_14 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x60))));
        sub_153bb9c(&local_c8, 0x2575838);
        auto call_6_3 = sub_78dc64(*(int64_t*)(0x25759e0));
        auto call_6_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
        auto call_6_5 = sub_6d0e74(*(int64_t*)(0x25a4618), -38);
        auto call_6_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 500);
        auto call_6_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 34);
        local_c0 = 0;
        local_b0 = 0;
        x22 = (int64_t)(call_6_3);
        x23 = (int64_t)(((int32_t)(call_6_4)));
        x24 = (int64_t)(((int32_t)(call_6_5)));
        x25 = (int64_t)(((int32_t)(call_6_6)));
        x26 = (int64_t)(((int32_t)(call_6_7)));
        x27 = 0x25a4618;
        x28 = (int64_t)(*(int32_t*)(vcall_6_1));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_c0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_b0) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_b0, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        sub_153bb9c(&local_a0, &local_c8);
        auto call_9_2 = sub_16b8cc4(x22, &local_b0, 0, 2, &local_a0, ((float)((int32_t)(((int32_t)((((int32_t)x23) + ((int32_t)x28))))))), ((float)((int32_t)x24)), ((float)((int32_t)x25)), ((float)((int32_t)x26)));
        x21 = (int64_t)(call_9_2);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_11_1 = operator_new@plt(208);
        sub_1650ea0(call_11_1, x21);
        *(int64_t*)((char*)(arg0) + 0x208) = call_11_1;
        auto call_11_3 = sub_78dc64(*(int64_t*)(0x2575a38));
        auto call_11_4 = sub_6d0e74(*(int64_t*)(x27), 96);
        auto call_11_5 = sub_6d0e74(*(int64_t*)(x27), 0xfffffffe);
        auto call_11_6 = sub_6d0e74(*(int64_t*)(x27), 364);
        auto call_11_7 = sub_6d0e74(*(int64_t*)(x27), 60);
        local_90 = 0;
        local_80 = 0;
        x21 = (int64_t)(call_11_3);
        x22 = (int64_t)(((int32_t)(call_11_4)));
        x23 = (int64_t)(((int32_t)(call_11_5)));
        x24 = (int64_t)(((int32_t)(call_11_6)));
        x25 = (int64_t)(((int32_t)(call_11_7)));
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(arg2);
        } else {
            sub_5b5b84(&local_80, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x8));
        }
        sub_153bc90(&local_70, 1);
        auto call_14_2 = sub_16b8cc4(x21, &local_80, 0, 0, &local_70, ((float)((int32_t)(((int32_t)((((int32_t)x22) + ((int32_t)x28))))))), ((float)((int32_t)x23)), ((float)((int32_t)x24)), ((float)((int32_t)x25)));
        x20 = (int64_t)(call_14_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_16_1 = operator_new@plt(208);
        sub_1650ea0(call_16_1, x20);
        *(int64_t*)((char*)(arg0) + 0x210) = call_16_1;
        auto call_16_3 = sub_78dc64(*(int64_t*)(0x2575a70));
        auto call_16_4 = sub_6d0e74(*(int64_t*)(x27), 8);
        auto call_16_5 = sub_6d0e74(*(int64_t*)(x27), 60);
        auto call_16_6 = sub_6d0e74(*(int64_t*)(x27), 200);
        local_68 = 0;
        local_58 = 0;
        sub_5b5b84(&local_58, g_data_0x1c48058, 0);
        sub_153bc90(&local_48, 1);
        auto call_16_9 = sub_16b8ba8(call_16_3, &local_58, 0, &local_48, ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_16_4)))) + ((int32_t)x28))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_16_5))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_16_6))))))));
        x20 = (int64_t)(call_16_9);
        x24 = 0x2575a70;
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        auto call_18_1 = operator_new@plt(208);
        auto call_18_2 = sub_1650ea0(call_18_1, x20);
        *(int64_t*)((char*)(arg0) + 0x218) = call_18_1;
        x0 = (int64_t)(call_18_2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0))) == 8) {
            auto call_19_1 = sub_6d0e74(*(int64_t*)(x27), 154);
            auto call_19_2 = sub_78dc64(*(int64_t*)(x24));
            auto call_19_3 = sub_6d0e74(*(int64_t*)(x27), -78);
            auto call_19_4 = sub_6d0e74(*(int64_t*)(x27), 10);
            local_40 = 0;
            local_30 = 0;
            sub_5b5b84(&local_30, g_data_0x1c48058, 0);
            sub_153bc90(&local_20, 1);
            float fv19_7 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_19_1)))) - ((int32_t)(((int32_t)(call_19_4))))))))));
            float fv19_8 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_14)) - ((int32_t)x28)))) - ((int32_t)(((int32_t)(call_19_1))))))))));
            auto call_19_9 = sub_16b8ba8(call_19_2, &local_30, 1, &local_20, fv19_8, ((float)((int32_t)(((int32_t)(((int32_t)(call_19_3))))))), fv19_7);
            x20 = (int64_t)(call_19_9);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            auto call_21_1 = operator_new@plt(208);
            auto call_21_2 = sub_1650ea0(call_21_1, x20);
            *(int64_t*)((char*)(arg0) + 0x228) = call_21_1;
            x0 = (int64_t)(call_21_2);
        }
        return x0;
        // 0x1399404..0x1399904: 320 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // helper @ 0x1399904 (588 bytes, 147 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_1399904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 230);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x230));
        x21 = (int64_t)(arg1);
        x22 = 0x25a4618;
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
        if (x20 != 0) {
            auto call_1_1 = AdaptorZPSMeter_getRtClass_0x1409b4c();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            auto call_1_3 = sub_140b618(((((vcall_1_2) & 1) != 0) ? x20 : 0));
            auto call_1_4 = sub_6d0e74(*(int64_t*)(x22), 48);
            auto call_1_5 = sub_6d0e74(*(int64_t*)(x22), 28, ((float)((int32_t)(((int32_t)(call_1_4))))));
            float fv1_6 = ((call_1_3 - ((float)((int32_t)(((int32_t)(call_1_4)))))) - ((float)((int32_t)(((int32_t)(call_1_5))))));
            x24 = (int64_t)(((int32_t)(fv1_6)));
        } else {
            x24 = (int64_t)((((int32_t)x24) - ((int32_t)x0)));
        }
        auto call_3_1 = operator_new@plt(712);
        sub_153bc90(&local_30, 1);
        auto call_3_3 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_3_1, 3, (arg0 + 416), arg1, &local_30, call_3_3);
        sub_637758(&local_30, g_data_0x2592d58, 2);
        sub_637758(&local_8, g_data_0x2592d30, 2);
        sub_12ba628(call_3_1, &local_30, &local_8);
        auto call_3_8 = sub_6d0e74(*(int64_t*)(x22), 48);
        auto v3_9 = (((int32_t)x24) - ((int32_t)(((int32_t)(((((int32_t)(call_3_8)) >= 0) ? ((int32_t)(call_3_8)) : (((int32_t)(call_3_8)) + 1))))) >> 1));
        auto call_3_10 = sub_6d0e74(*(int64_t*)(x22), 40);
        auto call_3_11 = sub_6d0e74(*(int64_t*)(x22), 48);
        auto call_3_12 = sub_6d0e74(*(int64_t*)(x22), 48);
        local_8 = (int64_t)(((int32_t)(v3_9)));
        call_3_1->vfunc_53(&local_8);
        sub_12ba800(call_3_1, "Play_UI_Button_Click_Press", "Play_UI_Menu_Button_Select");
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "?", 1);
        auto vcall_3_16 = call_3_1->vfunc_94(&local_30);
        x0 = (int64_t)(vcall_3_16);
        x20 = (int64_t)(call_3_1);
        if (((local_30) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_4_1);
        }
        *(int64_t*)((char*)(arg0) + 0x220) = x20;
        return x0;
        // 0x1399904..0x1399b50: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x1399b50 (1044 bytes, 261 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_1399b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x208) != 0) {
            sub_62e848(/* sret_x8= */ &local_b0);
            auto call_1_2 = sub_62d830();
            sub_14a2f54("[", /* sret_x8= */ &local_80);
            sub_14a2f54("[", /* sret_x8= */ &local_68);
            sub_ce6aa4(call_1_2, &local_80, &local_68, /* sret_x8= */ &local_98);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            local_38 = 0;
            local_48 = 0;
            sub_8b6794(&local_38, ((((local_b0) & 1) == 0) ? (&local_b0 | 4) : local_c0), ((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8), (((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8) + 3));
            sub_5b7308(&local_38, " ", 3);
            auto call_5_3 = sub_5b7308(&local_38, ((((local_98) & 1) == 0) ? (&local_98 | 4) : local_a8), ((((local_98) & 1) == 0) ? ((uint64_t)(local_98) >> 1) : local_a0));
            local_60 = (int64_t)(*(int64_t*)((char*)(call_5_3) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(call_5_3);
            *(int64_t*)(call_5_3) = 0;
            *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_5_3) + 0x10) = 0;
            auto call_5_4 = sub_16515d0(*(int64_t*)((char*)(arg0) + 0x208), &local_50);
            x0 = (int64_t)(call_5_4);
            if (((local_50) & 1) != 0) goto loc_1399d7c;
            if (((local_38) & 1) != 0) goto loc_1399d8c;
            loc_1399c8c: // loop header
            if (((local_98) & 1) != 0) goto loc_1399d9c;
            loc_1399c94: // loop header
            if (((local_b0) & 1) != 0) {
                loc_1399c9c: // loop header
                auto call_9_1 = operator_delete@plt(local_c0);
                x0 = (int64_t)(call_9_1);
            }
        }
        loc_1399ca4: // loop header
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0))) == 8) {
            if (*(int64_t*)((char*)(arg0) + 0x228) != 0) {
                auto call_12_1 = sub_75c2b8();
                auto call_12_2 = operator_new@plt(32);
                local_c0 = (int64_t)(call_12_2);
                *(__int128*)(&local_b0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_12_2) + 0xb) = *(__int128*)((char*)("RiftZombossAvailabiltyTimer") + 0xb);
                *(__int128*)(call_12_2) = *(__int128*)("RiftZombossAvailabiltyTimer");
                *(uint8_t*)((char*)(call_12_2) + 0x1b) = 0;
                auto call_12_3 = sub_75c7c0(call_12_1, &local_b0);
                x0 = (int64_t)(call_12_3);
                x20 = (int64_t)(((int32_t)(call_12_3)));
                x22 = (int64_t)(&local_b0);
                if (((local_b0) & 1) != 0) {
                    auto call_13_1 = operator_delete@plt(local_c0);
                    x0 = (int64_t)(call_13_1);
                }
                if ((((int32_t)x20) & 1) != 0) {
                    local_b0 = 0;
                    local_b8 = 0;
                    local_c0 = 0;
                    auto call_15_1 = sub_6327cc();
                    x20 = (int64_t)(call_15_1);
                    if (x20 >= 1) {
                        sub_14a2f54("[", /* sret_x8= */ &local_20);
                        sub_14a2f54("[", /* sret_x8= */ &local_8);
                        sub_ce6aa4(x20, &local_20, &local_8, /* sret_x8= */ &local_98);
                        if (((local_b0) & 1) != 0) goto loc_1399dc8;
                        local_b0 = 0;
                        goto loc_1399dd4;
                    }
                    sub_5ba964(&local_b0, "[", 9);
                    loc_1399e18:
                    auto call_28_1 = sub_16515d0(*(int64_t*)((char*)(arg0) + 0x228), &local_b0);
                    x0 = (int64_t)(call_28_1);
                    if (((local_b0) & 1) != 0) {
                        auto call_29_1 = operator_delete@plt(local_c0);
                        x0 = (int64_t)(call_29_1);
                    }
                }
            }
        }
        return x0;
        loc_1399d7c:
        auto call_18_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_18_1);
        if (((local_38) & 1) == 0) goto loc_1399c8c;
        loc_1399d8c:
        auto call_19_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_19_1);
        if (((local_98) & 1) == 0) goto loc_1399c94;
        loc_1399d9c:
        auto call_20_1 = operator_delete@plt(local_a8);
        x0 = (int64_t)(call_20_1);
        if (((local_b0) & 1) != 0) goto loc_1399c9c;
        goto loc_1399ca4;
        loc_1399dc8:
        *(int32_t*)(local_c0) = 0;
        local_b8 = 0;
        loc_1399dd4:
        sub_5b5f6c(&local_b0, 0);
        local_98 = 0;
        local_a0 = 0;
        local_c0 = (int64_t)(local_a8);
        *(__int128*)(x22) = *(__int128*)(&local_98);
        local_a8 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        goto loc_1399e18;
        // 0x1399b50..0x1399f64: 261 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 65 basic blocks (11 unwind)
    }

    // helper @ 0x1399f64 (876 bytes, 219 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_1399f64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0;
        double d1 = 0.0;
        int64_t local_110 = 0, local_120 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_8 = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffffe);
        d1 = (double)(simd_scvtf_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_0_2))))), 1, ((int32_t)(call_0_3))))); // 0x1399fc4
        double fv0_4 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1));
        auto call_0_5 = sub_62e7e0(fv0_4, d1);
        x0 = (int64_t)(call_0_5);
        if (x0 != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0x40)));
            x20 = (int64_t)((x0 + 0x40));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_1399ff8;
                goto loc_139a124;
            }
            if (*(int64_t*)((char*)(x0) + 0x48) != 0) {
                loc_1399ff8:
                if ((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x0) + 0x48)) == 4) {
                    if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x50) : (x20 + 1))))) == 0x656e6f6e) goto loc_139a124;
                }
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
                if (x0 == 0) {
                    auto call_8_1 = operator_new@plt(808);
                    sub_137e210(call_8_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
                }
                auto call_9_1 = sub_137e3c4(x0, x20);
                sub_cf7c84(&local_50, call_9_1);
                local_8 = 0x1000000;
                local_30 = 0;
                local_20 = 0;
                *(double*)(&local_38) = simd_splat_imm(0xffffffffffffffff);
                sub_5ba964(((char*)(&local_8) + 24), g_data_0x1c48058, 0);
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
                if (x0 == 0) {
                    auto call_10_1 = operator_new@plt(808);
                    sub_137e210(call_10_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
                }
                sub_138080c(x0, arg1, &local_50, &local_8);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if (((local_110) & 1) != 0) {
                    operator_delete@plt(local_120);
                }
                RtWeakPtr_Reset_0x14d9154(((char*)(&local_50) + 40));
                RtWeakPtr_Reset_0x14d9154(((char*)(&local_50) + 16));
                goto loc_139a1c0;
            }
            loc_139a124:
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2592c90, /* sret_x8= */ &local_50);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_154fec4(arg1, x20, 0, 0);
            loc_139a1c0:
            RtWeakPtr_Reset_0x14d9154();
        }
        auto call_22_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_22_1);
        return x0;
        // 0x1399f64..0x139a2d0: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (10 unwind)
    }

    // helper @ 0x139a724 (28 bytes, 7 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x139a724..0x139a740: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x139a740 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x139a740..0x139a75c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x139fc58 (572 bytes, 143 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139fc58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_139fe94(x19, 121, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x139fc58..0x139fe94: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x139fe94 (280 bytes, 70 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139fe94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x139fe94..0x139ffac: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x13a1c50 (140 bytes, 35 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a1c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_1 = sub_13a1cdc(arg0, arg1, &local_10, &local_8);
        x0 = (int64_t)(call_0_1);
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 3) * 0xcccccccccccccccd);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x9 = (int64_t)(((int32_t)(x0)));
            if ((uint64_t)(v1_1) > (uint64_t)(x9)) {
                x0 = (int64_t)((x8 + (x9 * 40)));
                goto loc_13a1cb8;
            }
        }
        x0 = 0;
        loc_13a1cb8:
        return x0;
        // 0x13a1c50..0x13a1cdc: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x13a1cdc (480 bytes, 120 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a1cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)(arg2) = 0;
        *(int64_t*)(arg3) = 0;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(arg0) + 0x28) != x23) {
            x24 = 86400;
            do {
                auto call_11_1 = sub_13a19f0();
                x9 = (int64_t)(*(int64_t*)((char*)(call_11_1) + 0x28));
                x10 = (int64_t)((*(int64_t*)((char*)(call_11_1) + 0x30) - *(int64_t*)((char*)(call_11_1) + 0x28)));
                x11 = (int64_t)(*(int64_t*)((char*)(call_11_1) + 0x30));
                if ((x11 - x9) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x28));
                    x12 = (int64_t)(x11);
                    do {
                        if ((uint64_t)(*(int64_t*)((char*)(x12) - 0x100)) <= (uint64_t)(arg1)) {
                            if ((uint64_t)(*(int64_t*)((char*)(x12) - 0xf8)) > (uint64_t)(arg1)) goto loc_13a1d24;
                        }
                        x12 = (int64_t)((x12 - 256));
                    } while (x9 != x12);
                }
                loc_13a1df0:
                x25 = 0xffffffffffffffff;
                loc_13a1df4:
                auto call_17_1 = sub_13a19f0();
                x9 = (int64_t)(*(int64_t*)((char*)(call_17_1) + 0x28));
                x10 = (int64_t)((*(int64_t*)((char*)(call_17_1) + 0x30) - *(int64_t*)((char*)(call_17_1) + 0x28)));
                x11 = (int64_t)(*(int64_t*)((char*)(call_17_1) + 0x30));
                if ((x11 - x9) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                    x12 = (int64_t)(x11);
                    do {
                        if ((uint64_t)(*(int64_t*)((char*)(x12) - 0x100)) <= (uint64_t)(arg1)) {
                            if ((uint64_t)(*(int64_t*)((char*)(x12) - 0xf8)) > (uint64_t)(arg1)) goto loc_13a1d68;
                        }
                        x12 = (int64_t)((x12 - 256));
                    } while (x9 != x12);
                    loc_13a1e30:
                    x10 = 0xffffffffffffffff;
                    if (x25 > arg1) goto loc_13a1e54;
                    loc_13a1e3c: // loop header
                    if (x10 <= arg1) goto loc_13a1e54;
                    goto loc_13a1e6c;
                }
                x10 = 0xffffffffffffffff;
                loc_13a1e4c:
                if (x25 <= arg1) goto loc_13a1e3c;
                loc_13a1e54:
                x23 = (int64_t)((x23 - 40));
            } while (x23 != *(int64_t*)((char*)(arg0) + 0x28));
        }
        x0 = -1;
        loc_13a1ea4:
        return x0;
        loc_13a1d24: // loop header
        x11 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)(x10) >> 8))) - ((int32_t)(((uint64_t)((x11 - x12)) >> 8)))))) - 1));
        if (x11 >= 0) {
            bool cond_3 = ((uint64_t)(((int64_t)(x10) >> 8)) <= (uint64_t)(((int32_t)(x11))));
            x10 = (int64_t)(((int32_t)(x11)));
            x25 = 0xffffffffffffffff;
            if (cond_3) goto loc_13a1df4;
            x9 = (int64_t)((x9 + (x10 << 8)));
            if (x9 == 0) goto loc_13a1df4;
            x25 = (int64_t)((*(int64_t*)(x9) + (x8 * x24)));
            goto loc_13a1df4;
        }
        goto loc_13a1df0;
        loc_13a1d68: // loop header
        x11 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)(x10) >> 8))) - ((int32_t)(((uint64_t)((x11 - x12)) >> 8)))))) - 1));
        if (x11 >= 0) {
            bool cond_7 = ((uint64_t)(((int64_t)(x10) >> 8)) <= (uint64_t)(((int32_t)(x11))));
            x10 = 0xffffffffffffffff;
            x11 = (int64_t)(((int32_t)(x11)));
            if (cond_7) goto loc_13a1e4c;
            x9 = (int64_t)((x9 + (x11 << 8)));
            if (x9 == 0) goto loc_13a1e4c;
            x10 = (int64_t)((*(int64_t*)(x9) + (x8 * x24)));
            if (x25 <= arg1) goto loc_13a1e3c;
            goto loc_13a1e54;
        }
        goto loc_13a1e30;
        loc_13a1e6c:
        *(int64_t*)(arg2) = x25;
        *(int64_t*)(arg3) = x10;
        auto v29_1 = (((int32_t)((-((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x30) - x23)) >> 3))) * 0xcccccccd)))))) + (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 3))) * 0xcccccccd));
        x0 = (int64_t)((((int32_t)(v29_1)) - 1));
        goto loc_13a1ea4;
        // 0x13a1cdc..0x13a1ebc: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x140b618 (248 bytes, 62 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140b618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        s8 = (float)(0.0f);
        if (x19 != 0) {
            auto call_3_1 = HotUIAnim_getRtClass_0x6aee74();
            auto vcall_3_2 = x19->vfunc_4(call_3_1);
            x0 = (int64_t)(vcall_3_2);
            if (((x0) & 1) != 0) {
                auto vcall_4_1 = x19->vfunc_26(/* sret_x8= */ sp);
                s8 = (float)(simd_scvtf(*(float*)(&local_0))); // 0x140b6c0
                x0 = (int64_t)(vcall_4_1);
            }
        }
        return d8;
        // 0x140b618..0x140b710: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x142ce54 (124 bytes, 31 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142ce54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto call_0_1 = sub_d95710(*(int64_t*)(&g_data_0x25947e8), arg0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x168) + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x168) + 0x38))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x168)) + 0x40));
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x168) + 0x38));
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x168));
            x10 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x168) + 0x38)));
            if (v1_1 == 5) {
                auto call_2_1 = memcmp@plt((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x9) + 0x48) : (x8 + 1)), "egypt", 5);
                if (((int32_t)(call_2_1)) == 0) {
                    return 1;
                }
            }
        }
        return sub_ce4214();
        // 0x142ce54..0x142ced0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1454554 (24 bytes, 6 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454554(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x18c) = 0;
        return sub_1453978();
        // 0x1454554..0x145456c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14545a4 (24 bytes, 6 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14545a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x190) = 0;
        return sub_1453978();
        // 0x14545a4..0x14545bc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14545f4 (24 bytes, 6 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14545f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x194) = 0;
        return sub_1453978();
        // 0x14545f4..0x145460c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1454644 (24 bytes, 6 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x198) = 0;
        return sub_1453978();
        // 0x1454644..0x145465c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1454694 (24 bytes, 6 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x19c) = 0;
        return sub_1453978();
        // 0x1454694..0x14546ac: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x145471c (24 bytes, 6 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145471c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x1a0) = 0;
        return sub_1453978();
        // 0x145471c..0x1454734: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x145476c (24 bytes, 6 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145476c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x1a4) = 0;
        return sub_1453978();
        // 0x145476c..0x1454784: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1454784 (36 bytes, 9 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x1a8) = ((int32_t)(((int32_t)(arg1))));
        return sub_1453978();
        // 0x1454784..0x14547a8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14547a8 (24 bytes, 6 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14547a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return *(int32_t*)((char*)(call_0_1) + 0x1a8);
        // 0x14547a8..0x14547c0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1456dc4 (24 bytes, 6 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return *(int64_t*)((char*)(call_0_1) + 0x228);
        // 0x1456dc4..0x1456ddc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14d44f4 (44 bytes, 11 instructions, role=helper_d4, classCallers=17)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d44f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(0x25999a8)))->vfunc_34(arg0, arg1);
        // 0x14d44f4..0x14d4520: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e867c (16 bytes, 4 instructions, role=helper_d6, classCallers=17)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e867c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_47();
        // 0x14e867c..0x14e868c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e8810 (16 bytes, 4 instructions, role=helper_d6, classCallers=17)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e8810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((arg0 + 2156));
        return;
        // 0x14e8810..0x14e8820: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16516a4 (92 bytes, 23 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16516a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x28))) == ((int32_t)x1)) {
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x2c))) == ((int32_t)x2)) {
                    loc_16516f4:
                    return x0;
                }
            }
            *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)x1);
            *(int32_t*)((char*)(x8) + 0x2c) = ((int32_t)x2);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x20 != 0) {
                sub_16b5c2c(x20);
                auto call_4_2 = operator_delete@plt(x20);
                *(int64_t*)((char*)(arg0) + 0xb8) = 0;
                x0 = (int64_t)(call_4_2);
            }
        }
        goto loc_16516f4;
        // 0x16516a4..0x1651700: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (47 slots of 0x24cb520) ---
    //   [0] 0x13924f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1392594  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1392a14  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0x1392bdc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x1396628  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x139928c  own implementation (rendered above); introduced by UIWidget
    //   [16] 0x1398e90  own implementation (rendered above); introduced by UIWidget
    //   [17] 0x13990ac  own implementation (rendered above); introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x13993f0  own implementation (rendered above); introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x1392c78  own implementation (rendered above); introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x1396368  own implementation (rendered above); introduced by UIWidget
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
    //   [46] 0x1397e64  own implementation (rendered above); introduced by WorldMap_EventBar
};
