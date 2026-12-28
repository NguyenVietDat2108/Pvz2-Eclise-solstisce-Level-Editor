// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMap_PinataHuntBar | VTable: 0x2378db0 (93 virtual slots) | type_info 0x23790f0 | sizeof: 0x180 (384 bytes)
// C++ name: WorldMap_PinataHuntBar
// Inheritance (RTTI primary bases): WorldMap_PinataHuntBar -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ButtonListener@+0xb8
// Secondary vtable 0x23790a8 (offset_to_top -184, 9 slots): 0x5d6f5c, 0x5d6f88, 0x5daf20, 0x5afa04, 0x5d7f24, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMap_PinataHuntBar : public Sexy_Widget {
public:
    // Member Fields (27 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* m_propertySheetName; // +0x38 (UIWidget :: std::wstring, default="")
    int64_t ptr_44; // +0x44
    uint64_t m_propertySheetPtr; // +0x50 (UIWidget :: RtWeakPtr<UIWidgetSheet>)
    int32_t m_boundingRect; // +0x58 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":256})
    int32_t m_overrideSelfAnchor; // +0x68 (UIWidget :: AnchorType)
    int32_t m_overrideParentAnchor; // +0x6c (UIWidget :: AnchorType)
    uint64_t m_parentPtr; // +0x70 (UIWidget :: RtWeakPtr<UIWidget>)
    int64_t m_childIdList; // +0x78 (UIWidget :: std::vector<RtWeakPtr<>>, default=[])
    int32_t m_flags; // +0x90 (UIWidget :: long, default=0)
    float m_stateEnterTime; // +0x94 (UIWidget :: float, default=0)
    float m_overridePositionOffset; // +0x98 (UIWidget :: SexyVector2, default={"x":0,"y":0})
    float m_scaledPositionOffset; // +0xa0 (UIWidget :: SexyVector2, default={"x":0,"y":0})
    bool m_positionOffsetOverriden; // +0xa8 (UIWidget :: bool, default=false)
    uint8_t m_overrideInputPriority; // +0xa9 (UIWidget :: unsigned char, default=0)
    bool m_inputPriorityOverriden; // +0xaa (UIWidget :: bool, default=false)
    int64_t m_loadingResourcesList; // +0xb0 (UIWidget :: std::vector<std::string>)
    uint8_t u8_b4; // +0xb4
    int64_t m_loadingResourcesList_end; // +0xb8 (UIWidget::m_loadingResourcesList.__end_ :: int64_t)
    uint64_t m_atlasImage; // +0xc8 (UIWidget :: RtWeakPtr<Image>)
    int32_t m_atlasSrcRect; // +0xd0 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    uint8_t u8_170; // +0x170
    int32_t i32_178; // +0x178

    // vtable[0] @ 0x5d64bc (100 bytes, 25 instructions)
    // strings: ["WorldMap_PinataHuntBar"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)("POPANIM_MISSING_PAM");
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a338) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("WorldMap_PinataHuntBar", call_1_2, &WorldMap_PinataHuntBar_construct_0x5d6520);
            x0 = (int64_t)("POPANIM_MISSING_PAM");
        }
        return x0;
        // 0x5d64bc..0x5d6520: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5d6560 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5d6560..0x5d6568: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5d69cc (296 bytes, 74 instructions) - deleting destructor (calls operator delete)
    // strings: ["\\o]","UI_WorldMap_PinataHunt"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_WorldMap_PinataHuntBar;
        this->m_loadingResourcesList_end = (&vtable_WorldMap_PinataHuntBar + 776);
        if (this->ptr_168 != 0) {
            sub_7a2690();
            x0 = (int64_t)(this->ptr_168);
            if (x0 != 0) {
                x0->vfunc_1();
                this->ptr_168 = 0;
            }
        }
        std::string sso_0 = "UI_WorldMap_PinataHunt";
        sub_94d55c(*(int64_t*)(0x2593760), sp);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        this->vfunc_16(1, 1) /* Sexy::WidgetContainer::vfunc_16 */;
        auto call_5_3 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_5_3);
        return x0;
        // 0x5d69cc..0x5d6af4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x5d6f64 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WorldMap_PinataHuntBar_vfunc_2_0x5d69cc(this);
        return operator_delete@plt(this);
        // 0x5d6f64..0x5d6f88: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x5d7be0 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_178);
        if (((int32_t)(x0->i32_178)) >= 1) {
            x20 = 0;
            x21 = (int64_t)((this + 312));
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + (x20 << 3)));
                if (x0 != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x70))) != 0) {
                        auto vcall_4_1 = x0->vfunc_33();
                        x0 = (int64_t)(vcall_4_1);
                        x8 = (int64_t)(this->i32_178);
                    }
                }
                x20 = (int64_t)((x20 + 1));
            } while (x20 < ((int64_t)(int32_t)(((int32_t)x8))));
        }
        return x0;
        // 0x5d7be0..0x5d7c44: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x5d7290 (1308 bytes, 327 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0;
        sub_5d716c(this, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_3 = sub_5ab660(&local_10, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            loc_5d72f0: // loop header
            auto call_1_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_1_1);
            return x0;
        }
        if (((int32_t)(this->u8_170)) != 0) {
            sub_5d9098(this);
            sub_5d91c4(this);
            sub_5d9378(this);
            sub_5d965c(this);
            this->u8_170 = 0;
        }
        sub_5d77ac(this, 1);
        if (((int32_t)(*(uint8_t*)((char*)(this->m_atlasSrcRect) + 0x70))) != 0) {
            sub_154e9ac(arg1);
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(this->m_atlasSrcRect) + 0x44))); // 0x5d7380
            double fv6_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
            ((RtObject*)(this->m_atlasSrcRect))->vfunc_37(arg1, fv6_2, *(double*)((char*)(arg1) + 0x10));
            sub_154eb48(arg1);
        }
        if (((int32_t)(this->i32_178)) >= 1) {
            x21 = 0;
            do {
                x22 = (int64_t)((this + (x21 << 3)));
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x22) + 0xd8)) + 0x70))) != 0) {
                    sub_154e9ac(arg1);
                    d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)((char*)((this + (x21 << 3))) + 0xd8)) + 0x44))); // 0x5d73dc
                    double fv10_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
                    *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
                    *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
                    ((RtObject*)(*(int64_t*)((char*)((this + (x21 << 3))) + 0xd8)))->vfunc_37(arg1, fv10_2, *(double*)((char*)(arg1) + 0x10));
                    sub_154eb48(arg1);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x100));
                if (x8 != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x70))) != 0) {
                        sub_154e9ac(arg1);
                        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)((char*)((this + (x21 << 3))) + 0x100)) + 0x44))); // 0x5d7428
                        double fv13_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
                        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
                        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
                        ((RtObject*)(*(int64_t*)((char*)((this + (x21 << 3))) + 0x100)))->vfunc_37(arg1, fv13_2, *(double*)((char*)(arg1) + 0x10));
                        sub_154eb48(arg1);
                    }
                }
                x22 = (int64_t)((this + (x21 << 3)));
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x22) + 0x138)) + 0x70))) != 0) {
                    sub_154e9ac(arg1);
                    ((RtObject*)(*(int64_t*)((char*)(x22) + 0x138)))->vfunc_37(arg1);
                    sub_154eb48(arg1);
                }
                x21 = (int64_t)((x21 + 1));
            } while (x21 < this->i32_178);
        }
        if (this->ptr_128 != 0) {
            sub_154e9ac(arg1);
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(this->ptr_128) + 0x44))); // 0x5d74ac
            double fv18_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
            ((RtObject*)(this->ptr_128))->vfunc_37(arg1, fv18_2, *(double*)((char*)(arg1) + 0x10));
            sub_154eb48(arg1);
        }
        if (this->ptr_130 != 0) {
            sub_154e9ac(arg1);
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(this->ptr_130) + 0x44))); // 0x5d74ec
            double fv20_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
            ((RtObject*)(this->ptr_130))->vfunc_37(arg1, fv20_2, *(double*)((char*)(arg1) + 0x10));
            sub_154eb48(arg1);
        }
        if (((int32_t)(*(uint8_t*)((char*)(this->m_atlasImage) + 0x70))) != 0) {
            sub_154e9ac(arg1);
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(this->m_atlasImage) + 0x44))); // 0x5d7530
            double fv22_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
            ((RtObject*)(this->m_atlasImage))->vfunc_37(arg1, fv22_2, *(double*)((char*)(arg1) + 0x10));
            sub_154eb48(arg1);
        }
        x8 = (int64_t)(this->ptr_160);
        if (x8 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x70))) != 0) {
                sub_154e9ac(arg1);
                auto call_25_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 140);
                sub_5d7904(g_data_0x256a3b8);
                auto call_25_4 = sub_152362c();
                sub_5d8170(this);
                auto call_25_6 = sub_6d0e74(*(int64_t*)(0x25a4618), (8 + (((int32_t)(this->i32_178)) * 52)));
                sub_5d7904(g_data_0x256a368);
                auto call_25_8 = sub_152362c();
                auto call_25_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
                auto call_25_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
                auto v25_11 = ((((int32_t)(((int32_t)(call_25_6)))) >= 0) ? ((int32_t)(((int32_t)(call_25_6)))) : (((int32_t)(((int32_t)(call_25_6)))) + 1));
                auto v25_12 = ((((int32_t)(((int32_t)(call_25_2)))) >= 0) ? ((int32_t)(((int32_t)(call_25_2)))) : (((int32_t)(((int32_t)(call_25_2)))) + 1));
                auto v25_13 = (((int32_t)((((int32_t)(((int32_t)(call_25_9)))) + ((int32_t)(((int32_t)(call_25_8))))))) + ((int32_t)(call_25_10)));
                ((RtObject*)(this->ptr_160))->vfunc_53(sp);
                d0 = (double)(simd_scvtf_2s(*(double*)((char*)(this->ptr_160) + 0x44))); // 0x5d7634
                double fv25_15 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
                *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
                ((RtObject*)(this->ptr_160))->vfunc_37(arg1, fv25_15, *(double*)((char*)(arg1) + 0x10));
                sub_154eb48(arg1);
            }
        }
        x8 = (int64_t)(this->ptr_168);
        if (x8 == 0) goto loc_5d72f0;
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x48))) == 0) goto loc_5d72f0;
        sub_154e9ac(arg1);
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        ((RtObject*)(this->ptr_168))->vfunc_2(arg1);
        sub_154eb48(arg1);
        goto loc_5d72f0;
        // 0x5d7290..0x5d77ac: 327 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (20 unwind)
    }

    // vtable[38] @ 0x5daf1c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5daf1c..0x5daf20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[78] @ 0x5d8e44 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->u8_b4)) == 0) {
            auto vcall_1_1 = ((RtObject*)(this->m_atlasSrcRect))->vfunc_90(((int32_t)(*(int32_t*)((char*)(x1) + 0x10))), *(int32_t*)((char*)(x1) + 0x14));
            x0 = (int64_t)(vcall_1_1);
            if (((x0) & 1) != 0) {
                local_10 = (int64_t)(this->ptr_44);
                local_8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)) + 0x44));
                auto call_2_1 = sub_5d6af4(this, &local_10, &local_8, 0);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x5d8e44..0x5d8ee0: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x5d7c44 (524 bytes, 131 instructions)
    // strings: ["PinataHuntBar"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_10 = 0, local_18 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->u8_b4)) != 0) {
            loc_5d7c68: // loop header
            return x0;
        }
        if (((int32_t)x1) != 1) {
            if (((int32_t)x1) != 0) goto loc_5d7c68;
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x5d8370);
            local_8 = (int64_t)(&vtable_Sexy_Delegate0);
            *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x5d8824);
            local_68 = (int64_t)(&vtable_Sexy_Delegate0);
            *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x5d7f2c);
            local_38 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_5_1 = sub_65e700(&local_68, &local_38, &local_8, *(int32_t*)((char*)(x0) + 0x174));
            x0 = (int64_t)(call_5_1);
            goto loc_5d7c68;
        }
        if (*(int64_t*)((char*)(x0) + 0x168) != 0) {
            sub_7a2690();
        }
        auto call_8_1 = sub_ce4dc8();
        local_68 = 0;
        local_70 = 0;
        local_68 = 16;
        local_38 = 0;
        local_40 = 0;
        local_38 = 26;
        local_78 = 0;
        local_48 = 0;
        local_8 = 0;
        local_10 = 0;
        std::string sso_38 = "PinataHuntBar";
        local_18 = 0;
        auto call_8_2 = sub_cac598(call_8_1, &local_68, &sso_38, &local_8, 5, 5);
        x0 = (int64_t)(call_8_2);
        if (((local_8) & 1) == 0) {
            if (((local_38) & 1) != 0) goto loc_5d7ddc;
            loc_5d7dc0: // loop header
            if (((local_68) & 1) == 0) goto loc_5d7c68;
            goto loc_5d7dec;
        }
        auto call_12_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_12_1);
        if (((local_38) & 1) == 0) goto loc_5d7dc0;
        loc_5d7ddc:
        auto call_13_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_13_1);
        if (((local_68) & 1) == 0) goto loc_5d7c68;
        loc_5d7dec:
        auto call_14_1 = operator_delete@plt(local_78);
        x0 = (int64_t)(call_14_1);
        goto loc_5d7c68;
        // 0x5d7c44..0x5d7e50: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b4be4 (264 bytes, 66 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b4be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_30 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(712);
        sub_153bc90(&local_30, 1);
        auto call_0_3 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, ((int32_t)(((int32_t)(arg0)))), arg1, arg2, &local_30, call_0_3);
        sub_12ba800(call_0_1, "Play_UI_Menu_Button_General_Press", "Play_UI_Menu_Button_General_Release");
        sub_637758(&local_30, g_data_0x2569e18, 3);
        sub_637758(&local_8, g_data_0x2569e40, 3);
        sub_12ba628(call_0_1, &local_30, &local_8);
        x19 = (int64_t)(call_0_1);
        return x19;
        // 0x5b4be4..0x5b4cec: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5d6458 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto WorldMap_PinataHuntBar_getRtClass_0x5d6458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)("POPANIM_MISSING_PAM");
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a338) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("WorldMap_PinataHuntBar", call_1_2, &WorldMap_PinataHuntBar_construct_0x5d6520);
            x0 = (int64_t)("POPANIM_MISSING_PAM");
        }
        return x0;
        // 0x5d6458..0x5d64bc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5d6520 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto WorldMap_PinataHuntBar_construct_0x5d6520(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x180);
        sub_5d6568();
        return call_0_1;
        // 0x5d6520..0x5d6560: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5d67c8 (360 bytes, 90 instructions, role=helper_d2, classCallers=47)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d67c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_5d716c(arg0, /* sret_x8= */ &local_10);
        if (*(int64_t*)((char*)(arg0) + 0xc8) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            auto call_1_2 = sub_5ab660(&local_10, &local_8);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc8)) + 0x70) = ((int32_t)((((int32_t)((~((int32_t)(call_1_2))))) & 1)));
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        if (*(int64_t*)((char*)(arg0) + 0xd0) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            auto call_3_2 = sub_5ab660(&local_10, &local_8);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd0)) + 0x70) = ((int32_t)((((int32_t)((~((int32_t)(call_3_2))))) & 1)));
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        sub_5d77ac(arg0, 0);
        sub_5d9098(arg0);
        sub_5d91c4(arg0);
        sub_5d9378(arg0);
        if (*(int64_t*)((char*)(arg0) + 0x160) != 0) {
            arg0->vfunc_12();
            arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x160));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x160));
            if (x20 != 0) {
                auto call_6_1 = sub_5d8170(arg0);
                x20->vfunc_44((((int32_t)(call_6_1)) & 1));
            }
        }
        auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x5d67c8..0x5d6930: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x5d6af4 (1128 bytes, 282 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d6af4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x48))) == 0) {
                if ((((int32_t)x3) & 1) == 0) {
                    sub_5d716c(/* sret_x8= */ &local_60);
                    auto call_3_2 = sub_5d8abc(&local_60);
                    if (((call_3_2) & 1) == 0) goto loc_5d6c8c;
                    auto call_4_1 = sub_d6f850();
                    auto call_4_2 = sub_d704d0(call_4_1, 28);
                    RtWeakPtr_InitNull_0x14d90dc(&local_58);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_58, (call_4_1 + 136));
                    auto call_4_5 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_5, &local_58, /* sret_x8= */ &local_40);
                    auto call_4_7 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                    x22 = (int64_t)(call_4_2);
                    x23 = (int64_t)(call_4_5);
                    if (((call_4_7) & 1) != 0) goto loc_5d6bd4;
                    auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                    auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_5_1)));
                    x0 = (int64_t)(call_5_2);
                    if (x0 == 0) goto loc_5d6bd4;
                    auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                    x23 = (int64_t)(call_6_1);
                    goto loc_5d6bd8;
                }
            }
            auto call_7_1 = sub_7a2690();
            x0 = (int64_t)(call_7_1);
        }
        loc_5d6e44:
        return x0;
        loc_5d6bd4:
        x23 = 0;
        loc_5d6bd8:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_9_2 = sub_7406a0(x23, x22);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        x23 = (int64_t)(*(int32_t*)((char*)(call_9_2) + 0x24));
        x22 = (int64_t)RtWeakPtr_Resolve(&local_60);
        if (x22 != 0) {
            auto call_14_1 = HuntQuest_getRtClass_0x66ff28();
            auto vcall_14_2 = x22->vfunc_4(call_14_1);
            if (((vcall_14_2) & 1) != 0) {
                auto call_15_1 = sub_671370(x22);
                x22 = (int64_t)((((int32_t)(call_15_1)) * ((int32_t)((1440 / (int64_t)(x23))))));
                goto loc_5d6c90;
            }
        }
        loc_5d6c8c:
        x22 = 6;
        loc_5d6c90:
        sub_7a26bc(*(int64_t*)((char*)(arg0) + 0x168), 2);
        sub_14a2f54("[", /* sret_x8= */ &local_40);
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x168) + 176));
        if (x0 != &local_40) {
            sub_5ba964(x0, ((((local_40) & 1) == 0) ? (&local_40 | 4) : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_40);
        sub_14d5980("%", ((int32_t)x22), /* sret_x8= */ &local_10);
        sub_14a4c04(&local_40, "{", &local_10, /* sret_x8= */ &local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x168) + 200));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x9 = (int64_t)(&local_28);
        if (x0 != x9) {
            sub_5ba964(x0, ((((local_28) & 1) == 0) ? (x9 | 4) : local_38), ((((local_28) & 1) == 0) ? ((uint64_t)(local_28) >> 1) : local_30));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        }
        sub_7a2df4(x8);
        auto call_25_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x168)) + 0x2c) = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x168)) + 0x30) = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x168)) + 0x34) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) - ((int32_t)(call_25_2)))));
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x168)) + 0x38) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720)));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x168)))->vfunc_7();
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x168)) + 0x10) = 1;
        auto call_25_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 50);
        auto v25_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))) + ((int32_t)(call_25_4)));
        local_8 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)(*(int32_t*)(arg1)))))));
        sub_7a2698(*(int64_t*)((char*)(arg0) + 0x168), &local_8);
        if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8) != 0) {
            sub_7a8d00();
        }
        sub_7a26ac(*(int64_t*)((char*)(arg0) + 0x168));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_31_1 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_31_1);
        goto loc_5d6e44;
        // 0x5d6af4..0x5d6f5c: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 62 basic blocks (15 unwind)
    }

    // helper @ 0x5d6f5c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto WorldMap_PinataHuntBar_0xb8_vfunc_0_0x5d6f5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return WorldMap_PinataHuntBar_vfunc_2_0x5d69cc((this - 184));
        // 0x5d6f5c..0x5d6f64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5d6f88 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto WorldMap_PinataHuntBar_0xb8_vfunc_1_0x5d6f88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WorldMap_PinataHuntBar_vfunc_2_0x5d69cc((this - 184));
        return operator_delete@plt((this - 184));
        // 0x5d6f88..0x5d6fb0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5d77ac (344 bytes, 86 instructions, role=helper_d1, classCallers=47)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d77ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_5d716c(arg0, /* sret_x8= */ &local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_0_3 = sub_5ab660(&local_20, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
            x20 = 0;
            if (x19 != 0) goto loc_5d7858;
            goto loc_5d7890;
        }
        auto call_3_1 = sub_5d7acc();
        x20 = (int64_t)(call_3_1);
        if (x20 <= 0) {
            if ((((int32_t)x21) & 1) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x171))) == 0) {
                    sub_5d8f24();
                    auto call_6_2 = sub_d6f850();
                    *(uint8_t*)((char*)(call_6_2) + 0xa0) = 1;
                    sub_d714dc();
                    sub_5d67c8(arg0);
                    *(uint8_t*)((char*)(arg0) + 0x171) = 1;
                }
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                if (x19 == 0) goto loc_5d7890;
                loc_5d7858: // loop header
                sub_ce5ec0(x20, /* sret_x8= */ &local_8);
                sub_16515d0(x19, &local_8);
                if (((local_8) & 1) == 0) goto loc_5d7890;
                operator_delete@plt(local_18);
                goto loc_5d7890;
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x171) = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x19 != 0) goto loc_5d7858;
        loc_5d7890:
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x5d77ac..0x5d7904: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x5d7acc (276 bytes, 69 instructions, role=helper_d2, classCallers=47)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d7acc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_d6f850();
        sub_d704d0(call_0_1, 28);
        x20 = (int64_t)(call_0_5);
        x19 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 136));
        auto call_4_2 = sub_740808(x20, x19, 1);
        x19 = (int64_t)(call_4_2);
        return x19;
        // 0x5d7acc..0x5d7be0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x5d7f24 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto WorldMap_PinataHuntBar_0xb8_vfunc_4_0x5d7f24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return WorldMap_PinataHuntBar_vfunc_92_0x5d7c44((this - 184));
        // 0x5d7f24..0x5d7f2c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5d7f2c (580 bytes, 145 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d7f2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8170(arg0);
        if (((call_0_1) & 1) != 0) {
            local_50 = 0;
            local_50 = 26;
            local_38 = 0;
            local_40 = 0;
            local_38 = 14;
            local_18 = 0;
            local_20 = 0;
            local_20 = 38;
            local_30 = 0;
            local_48 = 0;
            local_8 = 0;
            local_40 = 0;
            std::string sso_50 = "PinataHuntBar";
            std::string sso_20 = "Refresh for 50 Gems";
            sub_115f60c(&sso_50, &local_38, &sso_20, &local_8);
            if (((local_8) & 1) != 0) goto loc_5d8084;
            if (((local_20) & 1) != 0) goto loc_5d8094;
            loc_5d8010: // loop header
            if (((local_38) & 1) != 0) goto loc_5d80a4;
            loc_5d8018: // loop header
            loc_5d8028: // loop header
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            x0->vfunc_3();
            auto call_8_2 = sub_124050c();
            if (((int32_t)(call_8_2)) >= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x174)))) goto loc_5d80b8;
            auto call_9_1 = sub_9434f8(*(int64_t*)(0x2593760), 1);
            x0 = (int64_t)(call_9_1);
            goto loc_5d80d0;
        }
        auto call_10_1 = sub_5d8370();
        x0 = (int64_t)(call_10_1);
        loc_5d80d0:
        return x0;
        loc_5d8084:
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_5d8010;
        loc_5d8094:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_5d8018;
        loc_5d80a4:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_5d8020;
        goto loc_5d8028;
        loc_5d80b8:
        sub_5d8524(arg0);
        auto call_15_2 = sub_940818(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_15_2);
        goto loc_5d80d0;
        // 0x5d7f2c..0x5d8170: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x5d8370 (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d8370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_50 = 0;
        local_50 = 26;
        local_38 = 0;
        local_40 = 0;
        std::string sso_50 = "PinataHuntBar";
        local_38 = 14;
        local_20 = 12;
        local_48 = 0;
        local_30 = 0;
        local_40 = 0;
        local_8 = 0;
        local_18 = 0;
        sub_115f60c(&sso_50, &local_38, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_5d8490;
            loc_5d8438: // loop header
            if (((local_38) & 1) != 0) goto loc_5d84a0;
            loc_5d8440: // loop header
            loc_5d8450: // loop header
            auto call_5_1 = sub_940818(*(int64_t*)(0x2593760));
            x0 = (int64_t)(call_5_1);
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_5d8438;
        loc_5d8490:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_5d8440;
        loc_5d84a0:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_5d8448;
        goto loc_5d8450;
        // 0x5d8370..0x5d8524: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x5d8524 (768 bytes, 192 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d8524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        sub_12405fc(vcall_2_1, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x174))));
        sub_5d716c(/* sret_x8= */ &local_8);
        auto call_2_4 = sub_5d8abc(&local_8);
        x19 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x174));
        if (((call_2_4) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x21->vfunc_20();
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x21->vfunc_19();
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 != 0) {
                auto call_16_1 = HuntQuest_getRtClass_0x66ff28();
                auto vcall_16_2 = x21->vfunc_4(call_16_1);
                if (((vcall_16_2) & 1) != 0) {
                    sub_671770(x21);
                }
            }
            auto call_18_1 = sub_5d9a78();
            auto call_18_2 = sub_5d9a78();
            auto call_18_3 = sub_5da3a0(arg0);
            auto vcall_18_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x66ff20);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(vcall_18_4));
            x21 = (int64_t)(*(int64_t*)(0x2513070));
            x22 = (int64_t)(((int32_t)(call_18_1)));
            x23 = (int64_t)(((int32_t)(call_18_2)));
            x24 = (int64_t)(((int32_t)(call_18_3)));
            x26 = (int64_t)(*(int64_t*)((char*)(vcall_18_4) + 0x8));
            if (x20 != x26) {
                x19 = (int64_t)((-((int32_t)x19)));
                x23 = (int64_t)((((int32_t)((((int32_t)x23) - 1))) - ((int32_t)x24)));
                do {
                    x20->vfunc_5(((int32_t)x22), ((int32_t)x23), ((int32_t)x19));
                    x20 = (int64_t)((x20 + 48));
                } while (x26 != x20);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
        }
        auto call_24_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_24_1);
        return x0;
        // 0x5d8524..0x5d8824: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (6 unwind)
    }

    // helper @ 0x5d8824 (624 bytes, 156 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d8824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_80 = 0;
        auto call_0_1 = sub_5d8170(arg0);
        if (((call_0_1) & 1) != 0) {
            local_60 = 0;
            local_60 = 26;
            local_48 = 0;
            local_50 = 0;
            local_48 = 14;
            local_58 = 0;
            local_30 = 0;
            local_40 = 0;
            local_50 = 0;
            std::string sso_60 = "PinataHuntBar";
            auto call_1_1 = operator_new@plt(48);
            *(uint8_t*)((char*)(call_1_1) + 0x22) = 116;
            local_40 = (int64_t)(call_1_1);
            *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
            *(__int128*)(call_1_1) = *(__int128*)("Watch ad to Refresh one pinata slot");
            *(__int128*)((char*)(call_1_1) + 0x10) = *(__int128*)((char*)("Watch ad to Refresh one pinata slot") + 0x10);
            *(uint8_t*)((char*)(call_1_1) + 0x23) = 0;
            local_18 = 0;
            *(uint16_t*)((char*)(call_1_1) + 0x20) = 28524;
            local_28 = 0;
            sub_115f60c(&sso_60, &local_48, &local_30, &local_18);
            if (((local_18) & 1) != 0) goto loc_5d89d0;
            if (((local_30) & 1) != 0) goto loc_5d89e0;
            loc_5d8918: // loop header
            if (((local_48) & 1) != 0) goto loc_5d89f0;
            loc_5d8920: // loop header
            loc_5d8930: // loop header
            auto call_6_1 = sub_c5e294();
            local_78 = (int64_t)(&vtable_Sexy_Delegate1_EASquaredAdFinishedReason_EASquaredAdFinishedReason);
            *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, g_data_0x5d8a94);
            local_0 = 0;
            local_10 = 0;
            auto vcall_6_2 = call_6_1->vfunc_5(0x258dae0, &local_78, 1, sp);
            x0 = (int64_t)(vcall_6_2);
            if (((local_0) & 1) == 0) goto loc_5d89b0;
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
            goto loc_5d89b0;
        }
        auto call_8_1 = sub_5d8370();
        x0 = (int64_t)(call_8_1);
        loc_5d89b0:
        return x0;
        loc_5d89d0:
        operator_delete@plt(local_28);
        if (((local_30) & 1) == 0) goto loc_5d8918;
        loc_5d89e0:
        operator_delete@plt(local_40);
        if (((local_48) & 1) == 0) goto loc_5d8920;
        loc_5d89f0:
        operator_delete@plt(local_58);
        if (((local_60) & 1) != 0) goto loc_5d8928;
        goto loc_5d8930;
        // 0x5d8824..0x5d8a94: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x5d8a94 (40 bytes, 10 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d8a94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(arg1)) != 0) {
            return x0;
        }
        sub_5d8bac();
        return sub_940818(*(int64_t*)(0x2593760));
        // 0x5d8a94..0x5d8abc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5d8bac (664 bytes, 166 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d8bac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        sub_5d716c(arg0, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x20->vfunc_21();
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x20->vfunc_19();
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_14_1 = HuntQuest_getRtClass_0x66ff28();
                auto vcall_14_2 = x20->vfunc_4(call_14_1);
                if (((vcall_14_2) & 1) != 0) {
                    sub_671780(x20);
                }
            }
            auto call_16_1 = sub_5d9a78();
            auto call_16_2 = sub_5da3a0(arg0);
            auto vcall_16_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x66ff1c);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(vcall_16_3));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(((int32_t)(call_16_1)));
            x22 = (int64_t)(((int32_t)(call_16_2)));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_16_3) + 0x8));
            if (x19 != x24) {
                x21 = (int64_t)((((int32_t)((((int32_t)x21) - 1))) - ((int32_t)x22)));
                do {
                    x19->vfunc_5(1, ((int32_t)x21));
                    x19 = (int64_t)((x19 + 48));
                } while (x24 != x19);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
        }
        auto call_22_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_22_1);
        return x0;
        // 0x5d8bac..0x5d8e44: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0x5d8f24 (372 bytes, 93 instructions, role=helper_d2, classCallers=47)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d8f24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_d6e584();
        auto call_0_2 = sub_d77ee8(call_0_1, 28, 2, /* sret_x8= */ &local_10);
        x0 = (int64_t)(call_0_2);
        if (x19 != x22) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                auto call_1_3 = sub_d6e584();
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                sub_d711f4(call_1_3, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_1_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_1_8);
                x19 = (int64_t)((x19 + 8));
                x20 = (int64_t)(call_1_3);
            } while (x22 != x19);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_10);
                goto loc_5d8ff0;
            }
            x0 = (int64_t)(x19);
            loc_5d8ff0:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x5d8f24..0x5d9098: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x5daf9c (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5daf9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x5daf9c..0x5dafb8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x65e700 (1416 bytes, 354 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65e700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_128 = 0, local_18 = 0, local_2c = 0, local_38 = 0, local_60 = 0, local_70 = 0, local_7c = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c8 = 0, local_f8 = 0;
        sub_5d7904(g_data_0x256ba30);
        auto call_0_2 = sub_152362c();
        auto call_0_3 = operator_new@plt(264);
        sub_65f1bc();
        auto call_0_5 = sub_65ec88();
        x22 = (int64_t)(call_0_5);
        x23 = (int64_t)(arg1);
        x24 = (int64_t)(((int32_t)(arg3)));
        x25 = (int64_t)(((int32_t)(call_0_2)));
        x26 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0xf8));
        x28 = (int64_t)(&local_c8);
        if (x22 != 0) {
            auto call_1_1 = sub_671790(x22);
            auto call_1_2 = sub_6717c0(x22);
            x8 = (int64_t)((((int32_t)(call_1_2)) ^ 1));
            x19 = (int64_t)((((int32_t)(call_1_1)) ^ 1));
        } else {
            x8 = 1;
            x19 = 1;
        }
        local_2c = (int64_t)(((int32_t)x8));
        auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 500);
        auto call_3_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 325);
        auto call_3_3 = sub_940650(*(int64_t*)(0x2593760), 0, ((float)((int32_t)(((int32_t)(call_3_1))))), ((float)((int32_t)(((int32_t)(call_3_2))))));
        auto call_3_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 203);
        auto call_3_5 = sub_65ee24(((int32_t)x24), ((int32_t)(call_3_4)), ((int32_t)x25), x26);
        call_3_5->vfunc_50((((int32_t)x19) & 1));
        sub_12ba800(call_3_5, "Play_UI_PinataHunt_ClearAllSlots_Gem_Press", "Play_UI_PinataHunt_ClearAllSlots_Gem_Release");
        *(__int128*)((char*)(x28) + 0x74) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(x28) + 0x68) = *(__int128*)((char*)(arg1) + 0x8);
        local_128 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd458(call_3_3, call_3_5, &local_128);
        auto call_3_9 = sub_5d7904(g_data_0x256baf8);
        auto call_3_10 = sub_5d7904(g_data_0x256baf8);
        local_60 = 0;
        auto call_3_11 = operator_new@plt(712);
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        sub_5b5b84(&local_90, "[", 4);
        sub_153bc90(&local_38, 1);
        auto call_3_14 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_3_11, 2, ((call_3_3 == 0) ? 0 : (call_3_3 + 184)), &local_90, &local_38, call_3_14);
        x19 = (int64_t)(*(int32_t*)((char*)(call_3_10) + 0x4c));
        x22 = (int64_t)(call_3_3);
        x23 = (int64_t)(*(int32_t*)((char*)(call_3_5) + 0x4c));
        x24 = (int64_t)(call_3_11);
        x26 = (int64_t)(*(int32_t*)((char*)(call_3_9) + 0x48));
        x27 = 0x25a4618;
        x28 = 0x2575a10;
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        x24->vfunc_53(&local_60);
        sub_637758(&local_90, g_data_0x256baf8, 1);
        sub_637758(&local_38, g_data_0x256baf8, 1);
        sub_12ba628(x24, &local_90, &local_38);
        auto call_5_5 = sub_6d0e74(*(int64_t*)(x27), 0);
        auto call_5_6 = sub_6d0e74(*(int64_t*)(x27), 0);
        local_90 = (int64_t)(((int32_t)(((int32_t)(call_5_5)))));
        local_98 = (int64_t)(((int32_t)x26));
        sub_12ba960(x24, &local_90);
        x24->vfunc_18(1);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd458(x22, x24, &local_f8);
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        sub_5b5b84(&local_90, "[", 37);
        auto call_5_11 = sub_6d0e74(*(int64_t*)(x27), 2);
        auto call_5_12 = sub_5e7aa4(g_data_0x256ba30);
        auto call_5_13 = sub_5e7aa4(g_data_0x256ba58);
        sub_78dc64(*(int64_t*)(x28));
        auto call_5_15 = sub_12c00a0(&local_90, ((int32_t)x23), ((int32_t)x23), ((int32_t)(((int32_t)(call_5_11)))), ((int32_t)(*(int32_t*)((char*)(x22) + 0x1f4))), call_5_12, call_5_13);
        x23 = (int64_t)(call_5_15);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        x23->vfunc_50((((int32_t)(local_2c)) & 1));
        sub_12ba800(x23, "Play_UI_PinataHunt_ClearSingleSlot_Ad_Press", "Play_UI_PinataHunt_ClearSingleSlot_Ad_Release");
        *(__int128*)((char*)(&local_c8) + 0x14) = *(__int128*)((char*)(arg0) + 0x14);
        *(__int128*)((char*)(&local_c8) + 0x8) = *(__int128*)((char*)(arg0) + 0x8);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd458(x22, x23, &local_c8);
        *(__int128*)(&local_7c) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)(&local_70) = *(__int128*)((char*)(arg2) + 0x8);
        local_b0 = 0;
        auto call_7_4 = operator_new@plt(56);
        auto v7_5 = &vtable_std_function_func_PVZ2UIPinataHuntRefreshWidget_ShowPinataHuntRefreshDialog_Sexy_Delegate0_Sexy_Delegate0_Sexy_Delegate0_int_0_std_allocator_PVZ2UIPinataHuntRefreshWidget_ShowPinataHuntRefreshDialog_Sexy_Delegate0_Sexy_Delegate0_Sexy_Delegate0_int_0_void;
        *(int64_t*)((char*)(call_7_4) + 0x30) = *(int64_t*)((char*)(arg2) + 0x28);
        *(int64_t*)(call_7_4) = (v7_5 + 16);
        *(int64_t*)((char*)(call_7_4) + 0x8) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(call_7_4) + 0x1c) = *(__int128*)(&local_7c);
        *(__int128*)((char*)(call_7_4) + 0x10) = *(__int128*)(&local_70);
        local_b0 = (int64_t)(call_7_4);
        sub_10ddda4(x22, 0, &local_90);
        x0 = (int64_t)(local_b0);
        x19 = (int64_t)(&local_90);
        if (x19 != x0) {
            if (x0 == 0) goto loc_65eb8c;
            x0->vfunc_5();
            goto loc_65eb8c;
        }
        x0->vfunc_4();
        loc_65eb8c:
        sub_10dda78(x22, 1);
        auto call_11_2 = sub_10de0a0(x22, local_18);
        x0 = (int64_t)(call_11_2);
        return x0;
        // 0x65e700..0x65ec88: 354 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x65ec88 (412 bytes, 103 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65ec88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        sub_d6e584();
        sub_5da4f0(/* sret_x8= */ &local_8);
        if (x19 != x8) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x19 == 0) goto loc_65ed54;
            auto call_6_1 = HuntQuest_getRtClass_0x66ff28();
            auto vcall_6_2 = x19->vfunc_4(call_6_1);
            x20 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x19 : 0));
            if (x19 != 0) goto loc_65ed60;
            goto loc_65ed94;
        }
        x20 = 0;
        if (x19 == 0) {
        } else {
            loc_65ed60:
            if (x21 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x19 != x21);
                x0 = (int64_t)(local_8);
                goto loc_65ed8c;
            }
            x0 = (int64_t)(x19);
            loc_65ed8c:
            operator_delete@plt(x0);
        }
        loc_65ed94:
        return x20;
        loc_65ed54:
        x20 = 0;
        if (x19 == 0) goto loc_65ed94;
        goto loc_65ed60;
        // 0x65ec88..0x65ee24: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x65ee24 (900 bytes, 225 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65ee24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        sub_5b5b84(&local_a0, g_data_0x1c48058, 0);
        auto call_0_2 = sub_5b4be4(1, 0, &local_a0);
        x19 = (int64_t)(call_0_2);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(((int32_t)(arg0)));
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_a0);
        sub_14d5764("%d", ((int32_t)x23), /* sret_x8= */ &local_70);
        sub_14cfd1c(&local_70, /* sret_x8= */ &local_88);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_4_1 = sub_78dc64(*(int64_t*)(0x2575a10));
        local_50 = 0;
        local_60 = 0;
        x23 = (int64_t)(call_4_1);
        x24 = 0x2575a10;
        if (((local_a0) & 1) == 0) {
            local_60 = (int64_t)(local_b0);
            *(__int128*)(&local_50) = *(__int128*)(&local_a0);
        } else {
            sub_5b5b84(&local_50, local_b0, local_a8);
        }
        auto call_7_1 = sub_16b5150(x23, &local_50);
        x23 = (int64_t)(((int32_t)(call_7_1)));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_9_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 110);
        x25 = 0x25a4618;
        if (((int32_t)x23) > ((int32_t)(call_9_1))) {
            auto call_10_1 = sub_6d0e74(*(int64_t*)(x25), 110);
            x23 = (int64_t)(((int32_t)(call_10_1)));
        }
        auto call_11_1 = sub_78dc64(*(int64_t*)(x24));
        local_30 = 0;
        local_40 = 0;
        x24 = (int64_t)(call_11_1);
        if (((local_88) & 1) == 0) {
            local_40 = (int64_t)(local_98);
            *(__int128*)(&local_30) = *(__int128*)(&local_88);
        } else {
            sub_5b5b84(&local_30, local_98, local_90);
        }
        auto call_14_1 = sub_16b5150(x24, &local_30);
        x24 = (int64_t)(((int32_t)(call_14_1)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_16_1 = sub_6d0e74(*(int64_t*)(x25), 70);
        if (((int32_t)x24) > ((int32_t)(call_16_1))) {
            auto call_17_1 = sub_6d0e74(*(int64_t*)(x25), 70);
            x24 = (int64_t)(((int32_t)(call_17_1)));
        }
        auto call_18_1 = sub_6d0e74(*(int64_t*)(x25), 3);
        sub_5d7904(g_data_0x256bad0);
        auto call_18_3 = sub_1523624();
        auto v18_4 = (((int32_t)((((int32_t)((((int32_t)x22) - ((int32_t)x23)))) - ((int32_t)x24)))) - (((int32_t)(((int32_t)(call_18_1)))) << 1));
        auto v18_5 = ((((int32_t)((((int32_t)(v18_4)) - ((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(call_18_3)))))))))))) >= 0) ? ((int32_t)((((int32_t)(v18_4)) - ((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(call_18_3)))))))))))) : (((int32_t)((((int32_t)(v18_4)) - ((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(call_18_3)))))))))))) + 1));
        x19->vfunc_52(0, 0, ((int32_t)x22), ((int32_t)x21), ((float)((int32_t)(((int32_t)(call_18_3))))));
        local_20 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v18_5))) >> 1))));
        sub_12bb13c(x19, &local_a0, &local_20, 0);
        auto v18_8 = (((int32_t)((((int32_t)(((int32_t)(call_18_1)))) + ((int32_t)x23)))) + ((int32_t)(((int32_t)(((int32_t)(v18_5))) >> 1))));
        auto v18_9 = (((int32_t)((((int32_t)(((int32_t)(call_18_1)))) + ((int32_t)x24)))) + ((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(call_18_3))))))))));
        local_10 = (int64_t)(((int32_t)(v18_8)));
        sub_12bb320(x19, &local_88, arg3, ((int32_t)(((int32_t)(call_18_1)))), &local_10, 0, 0.7f);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        return x19;
        // 0x65ee24..0x65f1a8: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 47 basic blocks (8 unwind)
    }

    // helper @ 0x65f1a8 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65f1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x65f1a8..0x65f1ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x65f1bc (880 bytes, 220 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65f1bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UIPinataHuntRefreshWidget;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 240));
        auto call_0_3 = sub_5e7aa4(g_data_0x256baa8);
        *(int64_t*)((char*)(arg0) + 0xe8) = call_0_3;
        sub_14a2f54("[", /* sret_x8= */ &local_10);
        x20 = (int64_t)((arg0 + 0xb8));
        x21 = (int64_t)((arg0 + 0xd0));
        x22 = (int64_t)((arg0 + 240));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_20;
        *(__int128*)(arg0) = *(__int128*)(&local_10);
        sub_14a2f54("[", /* sret_x8= */ &local_10);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xe0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        }
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_20;
        *(__int128*)(arg0) = *(__int128*)(&local_10);
        std::string sso_10 = "UI_StorePinataPSD";
        sub_949798(*(int64_t*)(0x2593760), &sso_10);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256ba80, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_14d91c8(x22, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_8_7 = operator_new@plt(280);
        sub_10955c0(call_8_7);
        *(int64_t*)((char*)(arg0) + 0x100) = call_8_7;
        call_8_7->vfunc_95(0);
        sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        x25 = (int64_t)(call_8_11);
        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x100))) + 0x2e0));
        x23 = (int64_t)RtWeakPtr_Resolve(x22);
        ((auto(*)(...))(x27))(x24, x25, ((float)((int32_t)x23)));
        auto call_12_3 = operator_new@plt(40);
        auto call_12_4 = sub_637758(call_12_3, g_data_0x256bad0, 2);
        *(int64_t*)((char*)(arg0) + 0xf8) = call_12_3;
        x0 = (int64_t)(call_12_4);
        return x0;
        // 0x65f1bc..0x65f52c: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 37 basic blocks (11 unwind)
    }

    // helper @ 0x66ff1c (4 bytes, 1 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_66ff1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x66ff1c..0x66ff20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x66ff20 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_66ff20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x66ff20..0x66ff24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x671770 (16 bytes, 4 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_671770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x98))) + 1)));
        return;
        // 0x671770..0x671780: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x671780 (16 bytes, 4 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_671780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x9c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x9c))) + 1)));
        return;
        // 0x671780..0x671790: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x693d38 (96 bytes, 24 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_693d38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b26c(x19);
        return (((int32_t)((~((int32_t)(call_2_1))))) & 1);
        // 0x693d38..0x693d98: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x693d98 (596 bytes, 149 instructions, role=helper_d4, classCallers=53)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_693d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b26c(x20);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x256b650) == 0) {
                auto call_4_1 = operator_new@plt(64);
                *(int64_t*)((char*)(x20) + 0x650) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)(call_4_1) = &vtable_PlayerSegmentationFilter;
                *(uint8_t*)((char*)(call_4_1) + 0x8) = 1;
            }
            sub_778bac();
            sub_693964(arg0, /* sret_x8= */ &local_20);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            x20->vfunc_14();
            sub_693fec(arg0, /* sret_x8= */ &local_8);
            x0 = (int64_t)((arg0 + 16));
            x20 = (int64_t)(&local_8);
            if (x0 != x20) {
                sub_69665c(x0, local_8, local_10);
            }
            if (page_0x256a000 != 0) {
                if (x20 != page_0x256a000) {
                    do {
                        sub_694a70((x20 - 160));
                        x20 = (int64_t)((x20 - 160));
                    } while (page_0x256a000 != x20);
                    x0 = (int64_t)(local_8);
                    goto loc_693f0c;
                }
                loc_693f0c:
                operator_delete@plt(x0);
            }
            *(uint8_t*)((char*)(arg0) + 0x28) = 1;
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_17_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_4);
        }
        return x0;
        // 0x693d98..0x693fec: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 34 basic blocks (4 unwind)
    }

    // helper @ 0x693fec (1380 bytes, 345 instructions, role=helper_d5, classCallers=53)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_693fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0;
        sub_693964(/* sret_x8= */ &local_d8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_d8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_d8);
        x22 = (int64_t)TimeMgr::GetInstance();
        auto call_10_1 = sub_111b408(x22);
        sub_6946e8(x20, (x21 + 112), call_10_1, /* sret_x8= */ &local_c0);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_10_3 = sub_d6f850();
        x20 = (int64_t)(local_c0);
        x21 = (int64_t)(call_10_3);
        x22 = (int64_t)(local_c8);
        if (x20 != x22) {
            local_10 = (int64_t)(((char*)(&local_20) + 88));
            loc_694154: // loop header
            sub_694bdc(&local_20, *(int64_t*)(x20));
            if (x8 != x24) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x24 != x8);
            }
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x58));
            x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x60));
            if (x23 == x26) {
                loc_6941a0: // loop header
                if (x24 == local_78) goto loc_6943f4;
                x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x0 == *(int64_t*)((char*)(sret_x8) + 0x10)) goto loc_6943e8;
                sub_694bdc(x0, &local_20);
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 160);
                goto loc_6943f4;
            }
            do {
                sub_d6f0c8(x21, x23, /* sret_x8= */ &local_18);
                auto call_39_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
                if (((call_39_2) & 1) != 0) {
                    x24 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    if (x24 != 0) {
                        x24 = (int64_t)RtWeakPtr_Resolve(&local_18);
                        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x198))) == 0) goto loc_6941d0;
                    }
                }
                loc_6943cc:
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x23 = (int64_t)((x23 + 24));
            } while (x26 != x23);
            goto loc_6941a0;
        }
        loc_69440c:
        if (x20 != 0) {
            local_c8 = (int64_t)(x20);
            operator_delete@plt(x20);
        }
        auto call_57_1 = RtWeakPtr_Reset_0x14d9154(&local_d8);
        x0 = (int64_t)(call_57_1);
        return x0;
        loc_6941d0: // loop header
        auto call_21_1 = sub_1429ba8();
        if (call_21_1 != 0) {
            x24 = (int64_t)RtWeakPtr_Resolve(&local_18);
            auto vcall_26_2 = x24->vfunc_9();
            if (((vcall_26_2) & 1) == 0) goto loc_6943cc;
        }
        if (x24 != x8) {
            *(int64_t*)((char*)(x24) + 0x8) = 0;
            *(int64_t*)((char*)(x24) + 0x10) = 0;
            *(int64_t*)(x24) = 0;
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) goto loc_694284;
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x23);
            goto loc_6942e4;
        }
        sub_5ac6ac(local_10, x23);
        goto loc_6943cc;
        loc_694284:
        x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_6942d4;
                goto loc_6942e0;
            }
            local_8 = (int64_t)(x1);
            auto call_35_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0x8) = x25;
            *(int64_t*)((char*)(x24) + 0x10) = call_35_1;
            *(int64_t*)(x24) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x1 = (int64_t)(local_8);
            x24 = (int64_t)(call_35_1);
            loc_6942d4:
            memcpy@plt(x24, x1, x25);
            loc_6942e0:
            *(uint8_t*)((char*)(x24) + x25) = 0;
            loc_6942e4:
            local_80 = (int64_t)((local_80 + 24));
            goto loc_6943cc;
        }
        throw_length_error_0x5ac64c(x24);
        loc_6943e8:
        sub_696a3c(sret_x8, &local_20);
        loc_6943f4:
        sub_694a70(&local_20);
        x20 = (int64_t)((x20 + 8));
        if (x20 != x22) goto loc_694154;
        x20 = (int64_t)(local_c0);
        goto loc_69440c;
        // 0x693fec..0x694550: 345 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 89 basic blocks (12 unwind)
    }

    // helper @ 0x694a70 (352 bytes, 88 instructions, role=helper_d5, classCallers=57)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_694a70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x88))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) & 1) != 0) goto loc_694ad4;
            loc_694a94: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x20 != 0) goto loc_694ae4;
            loc_694a9c: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x20 != 0) goto loc_694b2c;
            loc_694aa4: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x20 != 0) goto loc_694b74;
            loc_694aac: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_694bbc;
            loc_694ab4: // loop header
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x98));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) & 1) == 0) goto loc_694a94;
        loc_694ad4:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x80));
        x0 = (int64_t)(call_8_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x20 == 0) goto loc_694a9c;
        loc_694ae4:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            goto loc_694b1c;
        }
        x0 = (int64_t)(x20);
        loc_694b1c:
        *(int64_t*)((char*)(arg0) + 0x60) = x20;
        auto call_16_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_16_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x20 == 0) goto loc_694aa4;
        loc_694b2c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            goto loc_694b64;
        }
        x0 = (int64_t)(x20);
        loc_694b64:
        *(int64_t*)((char*)(arg0) + 0x48) = x20;
        auto call_24_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_24_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 == 0) goto loc_694aac;
        loc_694b74:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            goto loc_694bac;
        }
        x0 = (int64_t)(x20);
        loc_694bac:
        *(int64_t*)((char*)(arg0) + 0x30) = x20;
        auto call_32_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_32_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_694ab4;
        loc_694bbc:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x694a70..0x694bd0: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x694bdc (872 bytes, 218 instructions, role=helper_d5, classCallers=54)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_694bdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_694de8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_694c70;
                goto loc_694c80;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_694c70:
            memcpy@plt(x23, x22, x20);
            loc_694c80:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
        sub_603560((arg0 + 40), (arg1 + 40));
        sub_603560((arg0 + 64), (arg1 + 64));
        auto call_9_3 = sub_603560((arg0 + 88), (arg1 + 88));
        *(int64_t*)((arg0 + 0x70)) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x10) = 0;
        x0 = (int64_t)(call_9_3);
        x8 = (int64_t)((arg1 + 0x70));
        x23 = (int64_t)((arg0 + 0x70));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_694df0;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_694d30;
                goto loc_694d40;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x78) = x24;
            *(int64_t*)((char*)(arg0) + 0x80) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x70) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_15_1);
            loc_694d30:
            auto call_16_1 = memcpy@plt(x26, x25, x24);
            x0 = (int64_t)(call_16_1);
            loc_694d40:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x88));
        x24 = (int64_t)((arg0 + 0x88));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x90));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_694df8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_694db8;
                goto loc_694dc8;
            }
            auto call_24_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x90) = x25;
            *(int64_t*)((char*)(arg0) + 0x98) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x88) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_24_1);
            loc_694db8:
            auto call_25_1 = memcpy@plt(x24, x21, x25);
            x0 = (int64_t)(call_25_1);
            loc_694dc8:
            *(uint8_t*)((char*)(x24) + x25) = 0;
        }
        return x0;
        loc_694de8:
        throw_length_error_0x5ac64c(arg0);
        loc_694df0:
        throw_length_error_0x5ac64c(x23);
        loc_694df8:
        throw_length_error_0x5ac64c(x24);
        // 0x694bdc..0x694f44: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 70 basic blocks (5 unwind)
    }

    // helper @ 0x695978 (464 bytes, 116 instructions, role=helper_d6, classCallers=53)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_695978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_68e414(arg1);
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x0);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_695b40;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_695a20;
                goto loc_695a30;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_695a20:
            memcpy@plt(x22, x21, x20);
            loc_695a30:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x21 = (int64_t)(local_0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x22 != x23) {
            x19 = (int64_t)((((((int32_t)x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_8));
            x20 = (int64_t)((((((int32_t)x21) & 1) == 0) ? (sp | 1) : local_10));
            do {
                x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x58));
                x26 = (int64_t)(*(int64_t*)((char*)(x22) + 0x60));
                if (x25 != x26) {
                    do {
                        auto v12_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                        x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x25)) >> 1));
                        x9 = (int64_t)(*(uint8_t*)(x25));
                        if (v12_1 == x19) {
                            x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)));
                            if ((((int32_t)x9) & 1) == 0) {
                                if (x19 == 0) goto loc_695afc;
                                x9 = 0;
                                do {
                                    if (((int32_t)(*(uint8_t*)((char*)((x25 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_695ad8;
                                    x9 = (int64_t)((x9 + 1));
                                } while (x8 != x9);
                                goto loc_695afc;
                            }
                            if (x19 == 0) goto loc_695afc;
                            auto call_20_1 = memcmp@plt(x0, x20, x19);
                            if (((int32_t)(call_20_1)) == 0) goto loc_695afc;
                        }
                        loc_695ad8:
                        x25 = (int64_t)((x25 + 24));
                    } while (x25 != x26);
                }
                x22 = (int64_t)((x22 + 160));
            } while (x22 != x23);
        }
        x19 = 0;
        if ((((int32_t)x21) & 1) == 0) {
        } else {
            loc_695b04:
            operator_delete@plt(local_10);
        }
        do {
            return ((int32_t)x19);
            loc_695afc:
            x19 = 1;
        } while ((((int32_t)x21) & 1) == 0);
        goto loc_695b04;
        loc_695b40:
        throw_length_error_0x5ac64c(sp);
        // 0x695978..0x695b48: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x69665c (476 bytes, 119 instructions, role=helper_d5, classCallers=53)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69665c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((((int64_t)((arg2 - arg1)) >> 5) * 0xcccccccccccccccd));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 5) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 5) * x9))) {
            if (x22 == 0) goto loc_696794;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_69677c;
            do {
                sub_694a70((x23 - 160));
                x23 = (int64_t)((x23 - 160));
            } while (x22 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_696780;
        }
        auto v5_1 = (((uint64_t)(x24) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 5) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 5) * x9));
        if (x25 != arg1) {
            do {
                auto call_6_1 = sub_696838(x22, x21);
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 160));
                x22 = (int64_t)((x22 + 160));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_696818:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_694bdc(x0, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 160);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 160));
                x23 = (int64_t)((x23 + 160));
            } while (arg2 != x23);
            goto loc_696818;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x22) {
            do {
                auto call_13_1 = sub_694a70((x20 - 160));
                x0 = (int64_t)(call_13_1);
                x20 = (int64_t)((x20 - 160));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_696818;
        loc_69677c:
        x0 = (int64_t)(x22);
        loc_696780:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_696794:
        x9 = 0x199999999999999;
        if ((uint64_t)(x24) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 5) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0xcccccccccccccb)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
            }
            auto call_20_1 = operator_new@plt(((x9 + (x9 << 2)) << 5));
            *(int64_t*)(arg0) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_20_1 + ((x9 + (x9 << 2)) << 5));
            x0 = (int64_t)(call_20_1);
            if (arg1 != arg2) {
                do {
                    sub_694bdc(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 160);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 160));
                    x21 = (int64_t)((x21 + 160));
                } while (arg2 != x21);
            }
            goto loc_696818;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x69665c..0x696838: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x696838 (192 bytes, 48 instructions, role=helper_d6, classCallers=53)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_696838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            sub_644574((arg0 + 40), *(int64_t*)((char*)(arg1) + 0x28), *(int64_t*)((char*)(arg1) + 0x30));
            sub_644574((arg0 + 64), *(int64_t*)((char*)(arg1) + 0x40), *(int64_t*)((char*)(arg1) + 0x48));
            sub_644574((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
            auto v1_6 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x70))) & 1) == 0) ? (arg1 + 113) : *(int64_t*)((char*)(arg1) + 0x80));
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x70))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x70)) >> 1) : *(int64_t*)((char*)(arg1) + 0x78));
            sub_5afa28((arg0 + 112), v1_6, v1_7);
            auto v1_9 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))) & 1) == 0) ? (arg1 + 137) : *(int64_t*)((char*)(arg1) + 0x98));
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x88)) >> 1) : *(int64_t*)((char*)(arg1) + 0x90));
            sub_5afa28((arg0 + 136), v1_9, v1_10);
        }
        return arg0;
        // 0x696838..0x6968f8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x696a3c (528 bytes, 132 instructions, role=helper_d6, classCallers=53)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_696a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) * 0xcccccccccccccccd));
        x21 = (int64_t)(arg1);
        x23 = 0x199999999999999;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 5) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0xcccccccccccccb)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_696c24;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 2)) << 5));
            x22 = (int64_t)(call_3_1);
            loc_696ac8: // loop header
            auto call_4_1 = sub_694bdc((x22 + (x20 * 160)), arg1);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + (x23 * 160)));
            x9 = (int64_t)(((x22 + (x20 * 160)) + 160));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x22 + (x20 * 160)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x21) {
                x10 = 0;
                x12 = (int64_t)((x21 - x11));
                do {
                    *(int64_t*)((char*)((x20 + x10)) - 0x90) = *(int64_t*)((char*)((x11 + x10)) - 0x90);
                    *(__int128*)((char*)((x20 + x10)) - 0xa0) = *(__int128*)((char*)((x11 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x11 + x10)) - 0x98) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x90) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0xa0) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x70) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x68) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x78) = 0;
                    *(__int128*)((char*)((x20 + x10)) - 0x88) = *(__int128*)((char*)((x11 + x10)) - 0x88);
                    *(__int128*)((char*)((x20 + x10)) - 0x78) = *(__int128*)((char*)((x11 + x10)) - 0x78);
                    *(int64_t*)((char*)((x20 + x10)) - 0x68) = *(int64_t*)((char*)((x11 + x10)) - 0x68);
                    *(int64_t*)((char*)((x11 + x10)) - 0x70) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x68) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x78) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x58) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x50) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x60) = 0;
                    *(__int128*)((char*)((x20 + x10)) - 0x60) = *(__int128*)((char*)((x11 + x10)) - 0x60);
                    *(int64_t*)((char*)((x20 + x10)) - 0x50) = *(int64_t*)((char*)((x11 + x10)) - 0x50);
                    *(int64_t*)((char*)((x11 + x10)) - 0x58) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x50) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x60) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x40) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x38) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x48) = 0;
                    *(__int128*)((char*)((x20 + x10)) - 0x48) = *(__int128*)((char*)((x11 + x10)) - 0x48);
                    *(int64_t*)((char*)((x20 + x10)) - 0x38) = *(int64_t*)((char*)((x11 + x10)) - 0x38);
                    *(int64_t*)((char*)((x11 + x10)) - 0x40) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x38) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x48) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x20) = *(int64_t*)((char*)((x11 + x10)) - 0x20);
                    *(__int128*)((char*)((x20 + x10)) - 0x30) = *(__int128*)((char*)((x11 + x10)) - 0x30);
                    *(int64_t*)((char*)((x11 + x10)) - 0x28) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x20) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x30) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(__int128*)((char*)((x20 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 160));
                } while (x12 != x10);
                x20 = (int64_t)((x20 + x10));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
                goto loc_696bd0;
            }
            x22 = (int64_t)(x21);
            loc_696bd0:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x21 != x22) {
                do {
                    auto call_10_1 = sub_694a70((x21 - 160));
                    x0 = (int64_t)(call_10_1);
                    x21 = (int64_t)((x21 - 160));
                } while (x22 != x21);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_696c24:
        x22 = 0;
        goto loc_696ac8;
        // 0x696a3c..0x696c4c: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x6c103c (36 bytes, 9 instructions, role=helper_d4, classCallers=51)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c103c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc(arg0);
        return sub_124ce24(call_0_1, (arg0 + 192));
        // 0x6c103c..0x6c1060: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6ed84c (56 bytes, 14 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6ed84c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x228))) == 1) {
            x0->vfunc_9();
            return 1;
        }
        return 0;
        // 0x6ed84c..0x6ed884: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x740628 (120 bytes, 30 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_740628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_7406a0(arg0);
        x19 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x28))) != 0) {
            auto call_1_1 = sub_7406a0(arg0, arg1);
            auto call_1_2 = sub_7406a0(arg0, arg1);
            auto call_1_3 = sub_740ce0(call_1_2, call_1_2, 1);
            x19 = 1;
            if ((*(int32_t*)((char*)(call_1_1) + 0x24) * 60) <= call_1_3) {
                loc_74068c:
                return ((int32_t)x19);
            }
        }
        x19 = 0;
        goto loc_74068c;
        // 0x740628..0x7406a0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x7406a0 (360 bytes, 90 instructions, role=helper_d2, classCallers=50)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7406a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f3b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_7406c8: // loop header
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x22 != x21) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x10)) >> 1) : *(int64_t*)((char*)(arg1) + 0x18));
                auto v2_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) == 0) ? (arg1 + 17) : *(int64_t*)((char*)(arg1) + 0x20));
                x19 = (int64_t)(v2_1);
                x20 = (int64_t)(v2_2);
                do {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1));
                    x9 = (int64_t)((x21 + 0x8));
                    x10 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
                    if (v3_1 == x19) {
                        x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x19 == 0) {
                                loc_74076c:
                                return ((x22 == x21) ? g_data_0x256f388 : x21);
                            }
                            x9 = 0;
                            do {
                                if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x9))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_740760;
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != x9);
                            goto loc_74076c;
                        }
                        if (x19 == 0) goto loc_74076c;
                        auto call_11_1 = memcmp@plt(x0, x20, x19);
                        if (((int32_t)(call_11_1)) == 0) goto loc_74076c;
                    }
                    loc_740760:
                    x21 = (int64_t)((x21 + 48));
                } while (x21 != x22);
            }
            goto loc_74076c;
        }
        auto call_14_1 = __cxa_guard_acquire@plt(g_data_0x256f3b8);
        if (((int32_t)(call_14_1)) == 0) goto loc_7406c8;
        Sexy_RtObject_InitVtable_0x1639f68(g_data_0x256f388);
        *(int64_t*)((char*)(g_data_0x256f388) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x256f388) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x256f388) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256f388) + 0x10) = 0;
        *(int64_t*)(g_data_0x256f388) = &vtable_SlotPickLimitingGroup;
        *(uint8_t*)((char*)(g_data_0x256f388) + 0x28) = 0;
        __cxa_atexit@plt(&SlotPickLimitingGroup_vfunc_2_0x740bd4, g_data_0x256f388, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f3b8);
        goto loc_7406c8;
        // 0x7406a0..0x740808: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x740808 (88 bytes, 22 instructions, role=helper_d3, classCallers=47)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_740808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_7406a0(arg0);
        auto call_0_2 = sub_7406a0(arg0, arg1);
        auto call_0_3 = sub_740ce0(call_0_2, call_0_2, (((int32_t)(((int32_t)(arg2)))) & 1));
        return ((-call_0_3) + (*(int32_t*)((char*)(call_0_1) + 0x24) * 60));
        // 0x740808..0x740860: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x740860 (124 bytes, 31 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_740860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_7406a0(arg0);
        auto call_0_2 = sub_7406a0(arg0, arg1);
        auto call_0_3 = sub_740ce0(call_0_2, call_0_2, 0);
        if ((*(int32_t*)((char*)(call_0_1) + 0x24) * 60) > call_0_3) {
            return 0;
        }
        auto call_2_1 = sub_7406a0(arg0, arg1);
        return sub_7408dc(call_2_1, call_2_1);
        // 0x740860..0x7408dc: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7408dc (760 bytes, 190 instructions, role=helper_d7, classCallers=50)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7408dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x8 = (int64_t)(*(uint8_t*)((arg1 + 0x8)));
        x21 = (int64_t)((arg1 + 0x8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_740b48;
            loc_740920: // loop header
            auto call_2_1 = sub_d6e584();
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))) > 0));
            x20 = (int64_t)(call_2_1);
            x24 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x20));
            if (((int32_t)(x24)) >= 1) {
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if (*(int64_t*)((char*)(x20) + 0x10) != x22) {
                    local_8 = (int64_t)((arg1 + 1));
                    x25 = 0;
                    loc_740954: // loop header
                    x21 = (int64_t)RtWeakPtr_Resolve((x22 + (x25 << 3)));
                    sub_1314adc(x21, /* sret_x8= */ &local_18);
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    x21 = (int64_t)(*(int32_t*)((char*)(x21) + 0xbc));
                    if (((int32_t)(x21)) != 0) {
                        auto call_14_1 = sub_d6f850();
                        auto call_14_2 = sub_d70548(call_14_1, ((int32_t)x21));
                        x27 = (int64_t)(*(int64_t*)((char*)(call_14_2) + 0x38));
                        x28 = (int64_t)(*(int64_t*)((char*)(call_14_2) + 0x40));
                        if (x28 != x27) {
                            auto v15_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
                            x22 = (int64_t)(v15_1);
                            x26 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x8));
                            do {
                                auto v16_1 = (((((int32_t)(*(uint8_t*)((x27 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x27 + 0x10))) >> 1) : *(int64_t*)((char*)((x27 + 0x10)) + 0x8));
                                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x27 + 0x10))) >> 1));
                                x9 = (int64_t)(*(uint8_t*)((x27 + 0x10)));
                                x10 = (int64_t)((x27 + 0x10));
                                if (v16_1 == x22) {
                                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x20) : (x10 + 1)));
                                    x1 = (int64_t)((((((int32_t)x26) & 1) == 0) ? local_8 : *(int64_t*)((char*)(arg1) + 0x18)));
                                    if ((((int32_t)x9) & 1) == 0) {
                                        if (x22 == 0) goto loc_740aec;
                                        x9 = 0;
                                        do {
                                            if (((int32_t)(*(uint8_t*)((char*)((x27 + x9)) + 0x11))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_740adc;
                                            x9 = (int64_t)((x9 + 1));
                                        } while (x8 != x9);
                                        goto loc_740aec;
                                    }
                                    if (x22 == 0) goto loc_740aec;
                                    auto call_24_1 = memcmp@plt(x0, x1, x22);
                                    if (((int32_t)(call_24_1)) == 0) goto loc_740aec;
                                }
                                loc_740adc:
                                x27 = (int64_t)((x27 + 40));
                            } while (x27 != x28);
                        }
                    }
                    loc_740b04:
                    x8 = (int64_t)((((int32_t)x24) > 0));
                    if (((int32_t)x24) >= 1) {
                        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                        x25 = (int64_t)((x25 + 1));
                        if ((uint64_t)(x25) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x10) - x22)) >> 3))) goto loc_740954;
                    }
                }
            }
            x0 = (int64_t)(((((int32_t)x8) != 0) ? ((int32_t)x24) : 0));
            goto loc_740b4c;
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) goto loc_740920;
        loc_740b48:
        x0 = -1;
        loc_740b4c:
        return x0;
        loc_740aec:
        if (x27 != x28) {
            x24 = (int64_t)((((int32_t)x24) - ((int32_t)((((int32_t)(*(int32_t*)((char*)(x27) + 0x8))) == ((int32_t)x21))))));
        }
        goto loc_740b04;
        // 0x7408dc..0x740bd4: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (5 unwind)
    }

    // helper @ 0x740c14 (164 bytes, 41 instructions, role=helper_d4, classCallers=50)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_740c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_7406a0();
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)((call_0_1 + 0x8)));
        x19 = (int64_t)((call_0_1 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) {
                loc_740ca8:
                return x0;
            }
            loc_740c3c: // loop header
            auto call_2_1 = sub_8bf6fc();
            x20 = (int64_t)(call_2_1);
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_4_1 = sub_111b408(x21);
            return sub_124cf50(x20, x19, call_4_1);
        }
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) goto loc_740c3c;
        goto loc_740ca8;
        // 0x740c14..0x740cb8: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x740ce0 (336 bytes, 84 instructions, role=helper_d4, classCallers=50)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_740ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_124ceb4(call_0_1, (arg1 + 8));
        x0 = 0x7fffffff;
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        if (x19 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x24))) >= 1) {
                x21 = (int64_t)TimeMgr::GetInstance();
                auto call_4_1 = sub_111b408(x21);
                x21 = (int64_t)(call_4_1);
                x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x22 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x22 = (int64_t)(call_5_1);
                }
                auto call_6_1 = sub_111b26c(x22);
                if (((call_6_1) & 1) == 0) {
                    if ((((int32_t)x20) & 1) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                        if (x20 == 0) {
                            auto call_9_1 = operator_new@plt(104);
                            memset@plt(call_9_1, 0, 104);
                            *(int64_t*)((char*)(x23) + 0x10) = call_9_1;
                            *(int64_t*)(call_9_1) = &vtable_TimeMgr;
                            x20 = (int64_t)(call_9_1);
                        }
                        auto call_10_1 = sub_111b214(x20);
                        x21 = (int64_t)(call_10_1);
                    }
                }
                auto call_11_1 = std_chrono_system_clock_from_time_t@plt(x21);
                auto call_11_2 = std_chrono_system_clock_from_time_t@plt(x19);
                auto v11_3 = ((int64_t)(((__int128)(int64_t)((call_11_1 - call_11_2)) * (__int128)0x431bde82d7b634db) >> 64));
                x0 = (int64_t)((((int64_t)(v11_3) >> 18) + ((uint64_t)(v11_3) >> 63)));
            }
        }
        return x0;
        // 0x740ce0..0x740e30: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x74770c (1008 bytes, 252 instructions, role=helper_d4, classCallers=20)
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

    // helper @ 0x7a2690 (8 bytes, 2 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a2690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        return;
        // 0x7a2690..0x7a2698: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7a2698 (20 bytes, 5 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a2698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x14) = *(int64_t*)(arg1);
        return arg0->vfunc_7();
        // 0x7a2698..0x7a26ac: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7a26ac (16 bytes, 4 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a26ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x48) = 1;
        *(uint8_t*)((char*)(arg0) + 0x1bc) = 0;
        return;
        // 0x7a26ac..0x7a26bc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7a26bc (192 bytes, 48 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a26bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(arg1));
        sub_5ba964((arg0 + 200), g_data_0x1c48058, 0);
        sub_5ba964((arg0 + 176), g_data_0x1c48058, 0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xe8)))->vfunc_44(0);
        auto vcall_0_4 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xe0)))->vfunc_44(0);
        x0 = (int64_t)(vcall_0_4);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) != 4) {
            auto call_1_1 = sub_7a277c(arg0, /* sret_x8= */ sp);
            *(int64_t*)((char*)(arg0) + 0x24) = local_0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x7a26bc..0x7a277c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x7a277c (248 bytes, 62 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a277c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x4c)))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba7cd0) + (x8 << 2)) + g_data_0x1ba7cd0)))))) { // jump table @ 0x1ba7cd0
                case 0: case 1: goto loc_7a27b0;
                case 2: goto loc_7a2818;
                case 3: goto loc_7a283c;
                case 4: goto loc_7a2868;
                default: goto loc_7a27f4;
            }
            loc_7a27b0:
            auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
            *(int32_t*)(sret_x8) = ((int32_t)(call_2_1));
            auto call_2_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 73);
            sub_5d7904(g_data_0x25706d0);
            auto call_2_4 = sub_152362c();
            x0 = (int64_t)((((int32_t)(call_2_4)) + ((int32_t)(((int32_t)(call_2_2))))));
            goto loc_7a2864;
        }
        loc_7a27f4:
        auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
        *(int32_t*)(sret_x8) = ((int32_t)(call_3_1));
        x8 = (int64_t)(*(int64_t*)(0x25a4618));
        loc_7a285c:
        auto call_6_1 = sub_6d0e74(x8);
        x0 = (int64_t)(call_6_1);
        loc_7a2864:
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)x0);
        loc_7a2868:
        return x0;
        loc_7a2818:
        auto call_4_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        *(int32_t*)(sret_x8) = ((int32_t)(call_4_1));
        x8 = (int64_t)(*(int64_t*)(0x25a4618));
        goto loc_7a285c;
        loc_7a283c:
        auto call_5_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 320);
        *(int32_t*)(sret_x8) = ((int32_t)(call_5_1));
        x8 = (int64_t)(*(int64_t*)(0x25a4618));
        goto loc_7a285c;
        // 0x7a277c..0x7a2874: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x7a2df4 (440 bytes, 110 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a2df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0;
        sub_7a277c(arg0, /* sret_x8= */ &local_40);
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(local_44));
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        auto call_0_3 = sub_78dc64(*(int64_t*)(0x25759b8));
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((arg0 + 0xb0));
        x20 = (int64_t)(call_0_3);
        x22 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) - (((int32_t)(call_0_2)) << 1)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg0) + 0xc0), *(int64_t*)((char*)(arg0) + 0xb8));
        }
        sub_16b5010(x20, &local_20, &local_3c, &local_38, ((float)((int32_t)x22)));
        s8 = (float)(((float)((int32_t)x22)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + ((int32_t)(local_38)))));
        auto call_5_1 = sub_78dc64(*(int64_t*)(0x2575a00));
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((arg0 + 0xc8));
        x20 = (int64_t)(call_5_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg0) + 0xd8), *(int64_t*)((char*)(arg0) + 0xd0));
        }
        auto call_8_1 = sub_16b5010(x20, sp, &local_3c, &local_38, d8);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + ((int32_t)(local_38)))));
        return x0;
        // 0x7a2df4..0x7a2fac: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x7a81dc (1844 bytes, 461 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x7a8d00 (156 bytes, 39 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a8d00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x278)) + 0x48))) != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            sub_118397c(*(int64_t*)((char*)(x8) + 0xa8));
        }
        sub_7a2690();
        auto call_4_2 = sub_6ed84c(*(int64_t*)((char*)(arg0) + 0x280));
        x0 = (int64_t)(call_4_2);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x420))) != 0) {
            return sub_7a81dc(arg0, 0);
        }
        return x0;
        // 0x7a8d00..0x7a8d9c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x7b0bf0 (712 bytes, 178 instructions, role=helper_d4, classCallers=6)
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

    // helper @ 0x7b4df8 (424 bytes, 106 instructions, role=helper_d4, classCallers=5)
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

    // helper @ 0x7bc034 (92 bytes, 23 instructions, role=helper_d5, classCallers=6)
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

    // helper @ 0x7bd704 (516 bytes, 129 instructions, role=helper_d5, classCallers=6)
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

    // helper @ 0x861ef0 (416 bytes, 104 instructions, role=helper_d6, classCallers=52)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_861ef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_1314adc(arg0, /* sret_x8= */ &local_8);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0xbc))) == 26) {
            x19 = 1;
        } else {
            sub_1314adc(arg0, /* sret_x8= */ sp);
            x19 = (int64_t)RtWeakPtr_Resolve(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0xbc))) == 30));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x19);
        // 0x861ef0..0x862090: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x9434f8 (200 bytes, 50 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9434f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 26;
        std::string sso_0 = "GemQuickStore";
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_1 = sub_942bd8(arg0, 2, sp, (arg0 + 3264), (((int32_t)(arg1)) & 1), &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x9434f8..0x9435c0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x9535b4 (724 bytes, 181 instructions, role=helper_d4, classCallers=58)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9535b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        local_18 = 0;
        local_28 = 0;
        auto call_0_1 = sub_d6e584();
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x20));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        if (x19 != x25) {
            x8 = 1;
            x20 = (int64_t)("%s");
            x21 = (int64_t)("Unknown null");
            x22 = (int64_t)(", ");
            x26 = (int64_t)((sp | 1));
            do {
                if ((((int32_t)x8) & 1) == 0) {
                    sub_60fb50(&local_18, x22, 2);
                }
                auto call_4_1 = sub_5d8abc(x19);
                if (((call_4_1) & 1) != 0) {
                    auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, x19, /* sret_x8= */ sp);
                    auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x23 = (int64_t)(call_5_1);
                    if (((call_5_3) & 1) != 0) goto loc_953698;
                    auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_6_1)));
                    x0 = (int64_t)(call_6_2);
                    if (x0 == 0) goto loc_953698;
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x23 = (int64_t)(call_7_1);
                    goto loc_95369c;
                }
                sub_60fb50(&local_18, x21, 12);
                loc_953758:
                x8 = 0;
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_17_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_17_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_17_1) + 0x9) = *(__int128*)((char*)("Current Active Quest List") + 0x9);
        *(__int128*)(call_17_1) = *(__int128*)("Current Active Quest List");
        *(uint8_t*)((char*)(call_17_1) + 0x19) = 0;
        auto call_17_2 = sub_1687918(sp, &local_18);
        x0 = (int64_t)(call_17_2);
        if (((local_0) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_18_1);
        }
        if (((local_18) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        loc_953698:
        x23 = 0;
        loc_95369c:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_68e414(x23);
        x23 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_14_2 = sub_68e414(x23);
        auto v14_3 = (((((int32_t)(*(uint8_t*)(call_14_2))) & 1) != 0) ? *(int64_t*)((char*)(call_14_2) + 0x10) : (call_14_2 + 1));
        sub_14d5764(x20, v14_3, /* sret_x8= */ sp);
        sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? x26 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        goto loc_953758;
        // 0x9535b4..0x953888: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (6 unwind)
    }

    // helper @ 0xc2cff8 (4 bytes, 1 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2cff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc2cff8..0xc2cffc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcac598 (272 bytes, 68 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(int32_t*)((char*)(arg0) + 0x12c4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        x19 = (int64_t)(((int32_t)(arg5)));
        x20 = (int64_t)(((int32_t)(arg4)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208))) == 10) {
            if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0) {
                auto call_2_1 = sub_aab660();
                if (((call_2_1) & 1) == 0) goto loc_cac5f8;
            }
            *(int32_t*)((char*)(arg0) + 0x12c4) = -1;
        }
        loc_cac5f8:
        x0 = (int64_t)((arg0 + 4960));
        if (x0 != arg2) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v5_1);
        }
        x0 = (int64_t)((arg0 + 4984));
        if (x0 != arg3) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v7_1);
        }
        x0 = (int64_t)((arg0 + 5008));
        if (x0 != arg1) {
            auto v9_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v9_1);
        }
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 15, ((int32_t)x20), ((int32_t)x19));
        // 0xcac598..0xcac6a8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xcce944 (256 bytes, 64 instructions, role=helper_d5, classCallers=54)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cce944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_cce9d8;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_cce9d8:
        throw_length_error_0x5ac8b8(arg0);
        // 0xcce944..0xccea44: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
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

    // helper @ 0xd6fc98 (316 bytes, 79 instructions, role=helper_d3, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6fc98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc();
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            local_30 = 0;
            local_20 = 12;
            auto call_1_1 = sub_1241534(x19, &local_20);
            if (((call_1_1) & 1) == 0) goto loc_d6fd0c;
            x19 = 0;
            if (((local_20) & 1) != 0) goto loc_d6fd58;
            goto loc_d6fd60;
        }
        x19 = 1;
        loc_d6fd60:
        return (((int32_t)x19) & 1);
        loc_d6fd0c:
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        auto call_5_1 = sub_1241534(x19, &local_8);
        x19 = (int64_t)((((int32_t)(call_5_1)) ^ 1));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            loc_d6fd58:
            operator_delete@plt(local_30);
        }
        goto loc_d6fd60;
        // 0xd6fc98..0xd6fdd4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xd700b0 (452 bytes, 113 instructions, role=helper_d4, classCallers=52)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d700b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_d72df8(arg0, &local_8, /* sret_x8= */ sret_x8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, sret_x8);
        sub_d77318(arg0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)(call_0_9);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto vcall_4_2 = x20->vfunc_3(g_data_0xd774c8);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_4_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(*(int64_t*)(vcall_4_2));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_4_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_5_1 = x22->vfunc_5(x21);
                x0 = (int64_t)(vcall_5_1);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_8_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xd700b0..0xd70274: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0xd704d0 (120 bytes, 30 instructions, role=helper_d2, classCallers=47)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d704d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x8 != x9) {
            do {
                x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x38));
                x11 = (int64_t)(*(int64_t*)((char*)(x9) + 0x40));
                if (x10 != x11) {
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x10) + 0x8))) == ((int32_t)x1)) goto loc_d70510;
                        x10 = (int64_t)((x10 + 40));
                    } while (x11 != x10);
                }
                x9 = (int64_t)((x9 + 120));
            } while (x9 != x8);
        }
        loc_d70514:
        bool cond_7 = (*(int64_t*)((char*)(x8) + 0x38) == *(int64_t*)((char*)(x8) + 0x40));
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x38));
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x40));
        if (!cond_7) {
            x9 = (int64_t)(x0);
            do {
                if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x1)) {
                    return x9;
                }
                x9 = (int64_t)((x9 + 40));
            } while (x8 != x9);
        }
        return x0;
        loc_d70510:
        x8 = (int64_t)(x9);
        goto loc_d70514;
        // 0xd704d0..0xd70548: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xd70548 (68 bytes, 17 instructions, role=helper_d8, classCallers=51)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d70548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 != x0) {
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
                x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
                if (x9 != x10) {
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x1)) {
                            loc_d70588:
                            return x0;
                        }
                        x9 = (int64_t)((x9 + 40));
                    } while (x10 != x9);
                }
                x0 = (int64_t)((x0 + 120));
            } while (x0 != x8);
        }
        goto loc_d70588;
        // 0xd70548..0xd7058c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xd7058c (2752 bytes, 688 instructions, role=helper_d3, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7058c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        sub_13fdcc4(arg0, /* sret_x8= */ &local_f8);
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(local_f8);
        x28 = (int64_t)(local_100);
        if (x27 != x28) {
            local_38 = (int64_t)(&vtable_ActiveQuestMgr);
            x22 = (int64_t)((&local_d0 | 1));
            do {
                sub_d6f0c8(x19, *(int64_t*)(x27), /* sret_x8= */ &local_f0);
                auto call_3_2 = sub_5d8abc(&local_f0);
                x20 = (int64_t)(*(int64_t*)(x27));
                if (((call_3_2) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                    if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x198))) == 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                        auto vcall_13_2 = x21->vfunc_9();
                        if (((vcall_13_2) & 1) != 0) {
                            x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0xcf8));
                            if (x24 == 0) {
                                auto call_15_1 = operator_new@plt(80);
                                *(int64_t*)(call_15_1) = local_38;
                                *(int64_t*)((char*)(x25) + 0xcf8) = call_15_1;
                                memset@plt((call_15_1 + 0x8), 0, 72);
                                x24 = (int64_t)(call_15_1);
                            }
                            local_d8 = 0;
                            local_e0 = 0;
                            local_d0 = 0;
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                                local_e0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                *(__int128*)(&local_d0) = *(__int128*)(x20);
                            } else {
                                int64_t prev_x19_18 = x19;
                                x19 = (int64_t)(x26);
                                x21 = (int64_t)(x25);
                                int64_t prev_x22_18 = x22;
                                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                                x23 = (int64_t)(prev_x19_18);
                                x26 = (int64_t)(prev_x22_18);
                                if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_d70e84;
                                x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                if ((uint64_t)(x22) < (uint64_t)(23)) {
                                    local_d0 = (int64_t)(((int32_t)((x22 << 1))));
                                    x24 = (int64_t)(x26);
                                    if (x22 != 0) goto loc_d707cc;
                                    goto loc_d707d8;
                                }
                                auto call_22_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                local_d8 = (int64_t)(x22);
                                local_e0 = (int64_t)(call_22_1);
                                local_d0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                x24 = (int64_t)(call_22_1);
                                x28 = (int64_t)(x1);
                                loc_d707cc:
                                memcpy@plt(x24, x1, x22);
                                loc_d707d8:
                                *(uint8_t*)((char*)(x24) + x22) = 0;
                                int64_t prev_x19_24 = x19;
                                x19 = (int64_t)(x23);
                                x25 = (int64_t)(x21);
                                x26 = (int64_t)(prev_x19_24);
                            }
                            sub_d7104c(x24, &local_d0, /* sret_x8= */ &local_e8);
                            x21 = (int64_t)(x24);
                            if (((local_d0) & 1) != 0) {
                                operator_delete@plt(local_e0);
                            }
                            auto call_27_1 = sub_5d8abc(&local_e8);
                            if (((call_27_1) & 1) != 0) {
                                auto call_28_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                                RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_1, &local_e8, /* sret_x8= */ &local_110);
                                auto call_28_3 = RtWeakPtr_IsNull_0x14d926c(&local_110);
                                x22 = (int64_t)(call_28_1);
                                if (((call_28_3) & 1) != 0) goto loc_d708bc;
                                auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(&local_110);
                                auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_29_1)));
                                x0 = (int64_t)(call_29_2);
                                if (x0 == 0) goto loc_d708bc;
                                auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_110);
                                x22 = (int64_t)(call_30_1);
                                goto loc_d708c0;
                            }
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                            auto call_39_2 = sub_6c103c(x22);
                            if ((uint64_t)(call_39_2) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x50))) {
                                x22 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                                if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x198))) == 0) {
                                    x22 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                                    auto vcall_63_2 = x22->vfunc_8();
                                    if (((vcall_63_2) & 1) != 0) {
                                        x22 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                                        auto vcall_68_2 = x22->vfunc_11();
                                        if (((vcall_68_2) & 1) != 0) {
                                            auto call_69_1 = sub_8bf6fc();
                                            sub_124cc90(call_69_1, x20);
                                        }
                                        RtWeakPtr_InitNull_0x14d90dc(&local_80);
                                        RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_f0);
                                        sub_d700b0(x21, &local_80, /* sret_x8= */ &local_88);
                                        RtWeakPtr_Reset_0x14d9154(&local_88);
                                        RtWeakPtr_Reset_0x14d9154(&local_80);
                                        local_70 = 0;
                                        local_60 = 0;
                                        x23 = (int64_t)(x21);
                                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                                            local_70 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                            *(__int128*)(&local_60) = *(__int128*)(x20);
                                        } else {
                                            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                                            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d70e74;
                                            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                            if ((uint64_t)(x22) < (uint64_t)(23)) {
                                                local_60 = (int64_t)(((int32_t)((x22 << 1))));
                                                if (x22 != 0) goto loc_d70c60;
                                                goto loc_d70c6c;
                                            }
                                            local_10 = (int64_t)(x1);
                                            auto call_76_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                            local_60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                            x1 = (int64_t)(local_10);
                                            x24 = (int64_t)(call_76_1);
                                            loc_d70c60:
                                            memcpy@plt(x24, x1, x22);
                                            loc_d70c6c:
                                            *(uint8_t*)((char*)(x24) + x22) = 0;
                                            x23 = (int64_t)(x21);
                                        }
                                        sub_d7104c(x23, &local_60, /* sret_x8= */ &local_78);
                                        x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
                                        *(int32_t*)((char*)(x22) + 0x8) = 1;
                                        RtWeakPtr_Reset_0x14d9154(&local_78);
                                        if (((local_60) & 1) != 0) {
                                            operator_delete@plt(local_70);
                                        }
                                        local_50 = 0;
                                        local_40 = 0;
                                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                                            local_50 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                            *(__int128*)(&local_40) = *(__int128*)(x20);
                                        } else {
                                            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                                            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d70e7c;
                                            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                            if ((uint64_t)(x22) < (uint64_t)(23)) {
                                                local_40 = (int64_t)(((int32_t)((x22 << 1))));
                                                if (x22 != 0) goto loc_d70d74;
                                                goto loc_d70d80;
                                            }
                                            local_10 = (int64_t)(x1);
                                            auto call_91_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                            local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                            x1 = (int64_t)(local_10);
                                            x24 = (int64_t)(call_91_1);
                                            loc_d70d74:
                                            memcpy@plt(x24, x1, x22);
                                            loc_d70d80:
                                            *(uint8_t*)((char*)(x24) + x22) = 0;
                                            x23 = (int64_t)(x21);
                                        }
                                        sub_d7104c(x23, &local_40, /* sret_x8= */ &local_58);
                                        x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
                                        *(int64_t*)((char*)(x22) + 0x60) = *(int64_t*)((char*)(x20) + 0x58);
                                        RtWeakPtr_Reset_0x14d9154(&local_58);
                                        if (((local_40) & 1) != 0) goto loc_d70614;
                                    }
                                }
                            }
                            loc_d70e08:
                            RtWeakPtr_Reset_0x14d9154(&local_e8);
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_f0);
                x27 = (int64_t)((x27 + 8));
            } while (x28 != x27);
        }
        sub_13fd9f4();
        x0 = (int64_t)(local_f8);
        if (x0 != 0) {
            local_100 = (int64_t)(x0);
            auto call_102_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_102_1);
        }
        return x0;
        loc_d70614: // loop header
        x0 = (int64_t)(local_50);
        loc_d70b10:
        operator_delete@plt(x0);
        goto loc_d70e08;
        loc_d708bc:
        x22 = 0;
        loc_d708c0:
        RtWeakPtr_Reset_0x14d9154(&local_110);
        if ((uint64_t)(*(int64_t*)((char*)(x22) + 0x28)) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x50))) {
            RtWeakPtr_InitNull_0x14d90dc(&local_c8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_c8, &local_e8);
            sub_d711f4(x21, &local_c8);
            RtWeakPtr_Reset_0x14d9154(&local_c8);
            RtWeakPtr_InitNull_0x14d90dc(&local_b8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_b8, &local_f0);
            sub_d700b0(x21, &local_b8, /* sret_x8= */ &local_c0);
            RtWeakPtr_Reset_0x14d9154(&local_c0);
            RtWeakPtr_Reset_0x14d9154(&local_b8);
            local_a0 = 0;
            local_90 = 0;
            x24 = (int64_t)(x21);
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                local_a0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_90) = *(__int128*)(x20);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d70e6c;
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_90 = (int64_t)(((int32_t)((x22 << 1))));
                    if (x22 != 0) goto loc_d70a78;
                    goto loc_d70a88;
                }
                auto call_52_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_90 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_52_1);
                x24 = (int64_t)(x21);
                loc_d70a78:
                memcpy@plt(x23, x20, x22);
                loc_d70a88:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            sub_d7104c(x24, &local_90, /* sret_x8= */ &local_b0);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_b0);
            *(int32_t*)((char*)(x20) + 0x8) = 1;
            RtWeakPtr_Reset_0x14d9154(&local_b0);
            if (((local_90) & 1) != 0) {
                x0 = (int64_t)(local_a0);
                goto loc_d70b10;
            }
        }
        goto loc_d70e08;
        loc_d70e6c:
        throw_length_error_0x5ac64c(&local_90);
        loc_d70e74:
        throw_length_error_0x5ac64c(&local_60);
        loc_d70e7c:
        throw_length_error_0x5ac64c(&local_40);
        loc_d70e84:
        throw_length_error_0x5ac64c(&local_d0);
        // 0xd7058c..0xd7104c: 688 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 166 basic blocks (29 unwind)
    }

    // helper @ 0xd711f4 (744 bytes, 186 instructions, role=helper_d3, classCallers=52)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d711f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x20) + 0x28) != *(int64_t*)((char*)(x20) + 0x20)) {
            loc_d7122c: // loop header
            auto call_1_1 = sub_5ab660(x21, arg1);
            if (((call_1_1) & 1) == 0) {
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_d7122c;
            }
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        }
        if (x24 != x21) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x24 != x21) {
                loc_d71260: // loop header
                auto call_6_1 = sub_5ab660(x21, arg1);
                if (((call_6_1) & 1) == 0) {
                    x21 = (int64_t)((x21 + 8));
                    if (x24 != x21) goto loc_d71260;
                }
                if (x24 != x21) {
                    x22 = (int64_t)((x21 + 8));
                    if (x22 != x24) {
                        do {
                            auto call_10_1 = sub_5ab660(x22, arg1);
                            if (((call_10_1) & 1) == 0) {
                                sub_14d91c8(x21, x22);
                                x21 = (int64_t)((x21 + 8));
                            }
                            x22 = (int64_t)((x22 + 8));
                        } while (x24 != x22);
                    }
                }
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x21 != x22) {
                x8 = (int64_t)((x22 - x21));
                if ((x21 + x8) != x22) {
                    x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                    x24 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                    do {
                        sub_14d91c8(x21, (x21 + x24));
                        x21 = (int64_t)((x21 + 8));
                    } while (x22 != x21);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                }
                if (x22 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x21 != x22);
                }
                *(int64_t*)((char*)(arg0) + 0x28) = x21;
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x24 != x21) {
            loc_d7132c: // loop header
            auto call_22_1 = sub_5ab660(x21, arg1);
            if (((call_22_1) & 1) == 0) {
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_d7132c;
            }
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        if (x24 != x21) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x21) {
                loc_d71360: // loop header
                auto call_27_1 = sub_5ab660(x21, arg1);
                if (((call_27_1) & 1) == 0) {
                    x21 = (int64_t)((x21 + 8));
                    if (x24 != x21) goto loc_d71360;
                }
                if (x24 != x21) {
                    x22 = (int64_t)((x21 + 8));
                    if (x22 != x24) {
                        do {
                            auto call_31_1 = sub_5ab660(x22, arg1);
                            if (((call_31_1) & 1) == 0) {
                                sub_14d91c8(x21, x22);
                                x21 = (int64_t)((x21 + 8));
                            }
                            x22 = (int64_t)((x22 + 8));
                        } while (x24 != x22);
                    }
                }
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x21 != x22) {
                x8 = (int64_t)((x22 - x21));
                if ((x21 + x8) != x22) {
                    x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                    x24 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                    do {
                        sub_14d91c8(x21, (x21 + x24));
                        x21 = (int64_t)((x21 + 8));
                    } while (x22 != x21);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                if (x22 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x21 != x22);
                }
                *(int64_t*)((char*)(arg0) + 0x10) = x21;
            }
        }
        sub_9535b4(*(int64_t*)(0x2593760));
        auto call_42_2 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_42_2);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_47_2 = sub_1315930(x19);
            x0 = (int64_t)(call_47_2);
        }
        return x0;
        // 0xd711f4..0xd714dc: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // helper @ 0xd714dc (392 bytes, 98 instructions, role=helper_d2, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d714dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) != 0) {
            auto call_1_1 = sub_d6fb2c(0);
            if (((call_1_1) & 1) != 0) {
                if (*(int64_t*)(&g_data_0x256b650) == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(x20) + 0x650) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)(call_3_1) = &vtable_PlayerSegmentationFilter;
                    *(uint8_t*)((char*)(call_3_1) + 0x8) = 1;
                }
                sub_778bac();
                *(uint8_t*)((char*)(arg0) + 0xa0) = 0;
                auto call_4_2 = sub_75c2b8();
                std::string sso_0 = "EnableScheduledQuests";
                auto call_4_3 = sub_75c7c0(call_4_2, sp);
                if (((call_4_3) & 1) != 0) {
                    auto call_5_1 = sub_d6fc98();
                    x20 = (int64_t)(((int32_t)(call_5_1)));
                    if ((((int32_t)x20) & 1) != 0) goto loc_d715d4;
                    sub_12696c0(sp);
                    sub_12696c4(sp);
                    goto loc_d715d4;
                }
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                loc_d715d4:
                sub_d7058c(arg0);
                sub_119be98(sp);
                sub_119bf9c(sp);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                *(uint8_t*)((char*)(arg0) + 0xa1) = 1;
            }
        }
        auto call_14_1 = sub_d6f728(arg0);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xd714dc..0xd71664: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0xd72814 (224 bytes, 56 instructions, role=helper_d4, classCallers=82)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0xbc));
        return ((int32_t)x19);
        // 0xd72814..0xd728f4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xd728f4 (708 bytes, 177 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d728f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)(arg0) = &vtable_QuestSlotGroup;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d72b04;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_d7299c;
                goto loc_d729ac;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_d7299c:
            memcpy@plt(x24, x23, x21);
            loc_d729ac:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x21 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_d72b0c;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x21 + 0x1));
                if (x23 != 0) goto loc_d72a28;
                goto loc_d72a38;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x23;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_d72a28:
            memcpy@plt(x25, x24, x23);
            loc_d72a38:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        auto call_18_1 = sub_d7b298((arg0 + 56), (arg1 + 56));
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(uint16_t*)((char*)((arg0 + 0x60)) - 0x8) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x58)));
        *(int64_t*)((char*)((arg0 + 0x60)) - 0x10) = *(int64_t*)((char*)(arg1) + 0x50);
        *(uint8_t*)((char*)((arg0 + 0x60)) - 0x6) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x5a)));
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        x0 = (int64_t)(call_18_1);
        x8 = (int64_t)((arg1 + 0x60));
        x24 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_d72b14;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_d72ad8;
                goto loc_d72ae8;
            }
            auto call_24_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x68) = x25;
            *(int64_t*)((char*)(arg0) + 0x70) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_24_1);
            loc_d72ad8:
            auto call_25_1 = memcpy@plt(x24, x22, x25);
            x0 = (int64_t)(call_25_1);
            loc_d72ae8:
            *(uint8_t*)((char*)(x24) + x25) = 0;
        }
        return x0;
        loc_d72b04:
        throw_length_error_0x5ac64c(arg0);
        loc_d72b0c:
        throw_length_error_0x5ac64c(x21);
        loc_d72b14:
        throw_length_error_0x5ac64c(x24);
        // 0xd728f4..0xd72bb8: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (4 unwind)
    }

    // helper @ 0xd72df8 (720 bytes, 180 instructions, role=helper_d5, classCallers=55)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_2_1);
                goto loc_d72e78;
            }
        }
        x22 = 0;
        loc_d72e78:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto vcall_4_2 = x22->vfunc_7();
        auto vcall_4_3 = vcall_4_2->vfunc_3();
        x22 = (int64_t)(vcall_4_3);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x23 == 0) {
            auto call_5_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x25) + 0xd8) = call_5_1;
            *(int32_t*)((char*)(call_5_1) + 0x8) = 100;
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
            x23 = (int64_t)(call_5_1);
        }
        auto call_6_1 = sub_11beda0(x23, 35);
        sub_14edb24(call_6_1, x22, 0, 1, 0, /* sret_x8= */ &local_8);
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x80));
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_14d90fc(sp, &local_8);
        ((auto(*)(...))(x25))(x22, (x21 + 192), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x30))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 8);
        } else {
            sub_d7b6b8((arg0 + 32), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_9535b4(*(int64_t*)(0x2593760));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        auto call_13_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_13_5);
        return x0;
        // 0xd72df8..0xd730c8: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // helper @ 0xd73ea0 (424 bytes, 106 instructions, role=helper_d7, classCallers=51)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d73ea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x24) {
            x25 = (int64_t)((arg1 + 1));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_6_2 = sub_68e414(x22);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(call_6_2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_6_2)) >> 1) : *(int64_t*)((char*)(call_6_2) + 0x8));
                auto v6_4 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_2);
                x2 = (int64_t)(v6_3);
                x9 = (int64_t)(*(uint8_t*)(call_6_2));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)(call_6_2)) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_4) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                    x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_d73fe0;
                        x8 = (int64_t)((x0 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d73fc8;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_d73fe0;
                    }
                    if (x2 == 0) goto loc_d73fe0;
                    auto call_14_1 = memcmp@plt(x8);
                    if (((int32_t)(call_14_1)) == 0) goto loc_d73fe0;
                }
                loc_d73fc8:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x24);
        }
        auto call_16_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_1);
        loc_d73ff4:
        return x0;
        loc_d73fe0:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_17_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_17_2);
        goto loc_d73ff4;
        // 0xd73ea0..0xd74048: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xd7721c (252 bytes, 63 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7721c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto v0_1 = ((((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) > ((int32_t)(((int32_t)(arg2))))) ? ((int32_t)(((int32_t)(arg2)))) : ((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))));
        x19 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(v0_1);
        x27 = (int64_t)(*(int64_t*)(arg1));
        if (((int32_t)(x23)) >= 1) {
            x24 = 0;
            x25 = (int64_t)(((int32_t)(x23)));
            x26 = 1;
            loc_d7728c:
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x27 + x24));
            sub_d700b0(arg0, &local_8, /* sret_x8= */ &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (x26 < x25) goto loc_d77280;
        }
        return (((int32_t)x19) - ((int32_t)x23));
        loc_d77280: // loop header
        x24 = (int64_t)((x24 + 8));
        x26 = (int64_t)((x26 + 1));
        x27 = (int64_t)(*(int64_t*)(arg1));
        goto loc_d7728c;
        // 0xd7721c..0xd77318: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xd77318 (432 bytes, 108 instructions, role=helper_d5, classCallers=53)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d77318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_1314adc(x21, /* sret_x8= */ &local_8);
            auto call_5_3 = sub_5d8abc(&local_8);
            auto call_5_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_5_4);
            if ((((int32_t)(((int32_t)(call_5_3)))) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto vcall_10_2 = x21->vfunc_15();
                x0 = (int64_t)(vcall_10_2);
                if (((int32_t)(x0)) == 0) {
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    if (x21 != *(int64_t*)((char*)(arg0) + 0x18)) {
                        RtWeakPtr_InitNull_0x14d90dc(x21);
                        auto call_12_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, arg1);
                        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
                        x0 = (int64_t)(call_12_2);
                    } else {
                        auto call_13_1 = sub_5daff8((arg0 + 8), arg1);
                        x0 = (int64_t)(call_13_1);
                    }
                }
            }
        }
        return x0;
        // 0xd77318..0xd774c8: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xd774cc (160 bytes, 40 instructions, role=helper_d4, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d774cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x21 != x23) {
            do {
                auto call_1_1 = sub_d7756c(arg0, x21, /* sret_x8= */ sret_x8);
                x0 = (int64_t)(call_1_1);
                x22 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                x24 = (int64_t)(*(int64_t*)(sret_x8));
                if (x22 != x24) {
                    loc_d77558:
                    return x0;
                }
                if (x24 != 0) {
                    if (x22 != x24) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x22 - 8));
                            x22 = (int64_t)((x22 - 8));
                        } while (x24 != x22);
                        x0 = (int64_t)(*(int64_t*)(sret_x8));
                        goto loc_d7753c;
                    }
                    x0 = (int64_t)(x24);
                    loc_d7753c:
                    *(int64_t*)((char*)(sret_x8) + 0x8) = x24;
                    auto call_7_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_7_1);
                }
                x21 = (int64_t)((x21 + 40));
            } while (x21 != x23);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_d77558;
        // 0xd774cc..0xd7756c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xd7756c (508 bytes, 127 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7756c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x24 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_5_2 = sub_d72814(x22);
                x0 = (int64_t)(call_5_2);
                if (((int32_t)(x0)) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)))) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) <= 1) {
                        x22 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x22 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                            RtWeakPtr_InitNull_0x14d90dc(x22);
                            auto call_12_2 = RtWeakPtr_CopyAssign_0x14d920c(x22, x20);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                            x0 = (int64_t)(call_12_2);
                        } else {
                            auto call_13_1 = sub_5daff8(sret_x8, x20);
                            x0 = (int64_t)(call_13_1);
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        return x0;
        // 0xd7756c..0xd77768: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xd77ee8 (516 bytes, 129 instructions, role=helper_d3, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d77ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x20) != *(int64_t*)((char*)(x0) + 0x28)) {
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_5_2 = sub_d72814(x23);
                x0 = (int64_t)(call_5_2);
                if (((int32_t)(x0)) == ((int32_t)x22)) {
                    x23 = (int64_t)RtWeakPtr_Resolve(x21);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(*(int32_t*)((char*)(x23) + 0x8))) < ((int32_t)x20)) {
                        x23 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x23 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                            RtWeakPtr_InitNull_0x14d90dc(x23);
                            auto call_12_2 = RtWeakPtr_CopyAssign_0x14d920c(x23, x21);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                            x0 = (int64_t)(call_12_2);
                        } else {
                            auto call_13_1 = sub_5daff8(sret_x8, x21);
                            x0 = (int64_t)(call_13_1);
                        }
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x25 != x21);
        }
        return x0;
        // 0xd77ee8..0xd780ec: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xd7b298 (216 bytes, 54 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x21) >= (uint64_t)(0x666666666666667)) goto loc_d7b31c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 40));
            auto call_2_2 = sub_d7b370(arg0, *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8), x21);
            x0 = (int64_t)(call_2_2);
        }
        return x0;
        loc_d7b31c:
        throw_length_error_0x5ac8b8(arg0);
        // 0xd7b298..0xd7b370: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd7b370 (296 bytes, 74 instructions, role=helper_d7, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != arg2) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x27 = (int64_t)(&vtable_QuestSlotInfo);
            do {
                *(int64_t*)(x22) = x27;
                *(int64_t*)((x22 + 0x10)) = 0;
                *(int64_t*)((char*)((x22 + 0x10)) + 0x8) = 0;
                *(int64_t*)((char*)((x22 + 0x10)) + 0x10) = 0;
                *(int32_t*)((char*)((x22 + 0x10)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
                x8 = (int64_t)((x20 + 0x10));
                x23 = (int64_t)((x22 + 0x10));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x23) = *(__int128*)(x8);
                } else {
                    x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_d7b478;
                    x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                        *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                        x23 = (int64_t)((x23 + 0x1));
                        if (x24 != 0) goto loc_d7b430;
                        goto loc_d7b440;
                    }
                    auto call_8_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x22) + 0x18) = x24;
                    *(int64_t*)((char*)(x22) + 0x20) = call_8_1;
                    *(int64_t*)((char*)(x22) + 0x10) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
                    x23 = (int64_t)(call_8_1);
                    loc_d7b430:
                    auto call_9_1 = memcpy@plt(x23, x25, x24);
                    x0 = (int64_t)(call_9_1);
                    loc_d7b440:
                    *(uint8_t*)((char*)(x23) + x24) = 0;
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                x20 = (int64_t)((x20 + 40));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
            } while (arg2 != x20);
        }
        return x0;
        loc_d7b478:
        throw_length_error_0x5ac64c(x23);
        // 0xd7b370..0xd7b498: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xd7b6b8 (496 bytes, 124 instructions, role=helper_d6, classCallers=56)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_d7b824;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_d7b764;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_d7b764:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_d7b770: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_d7b7c4;
            }
            x24 = (int64_t)(x23);
            loc_d7b7c4:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d7b824:
        x19 = 0;
        goto loc_d7b770;
        // 0xd7b6b8..0xd7b8a8: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x1041708 (8 bytes, 2 instructions, role=helper_d4, classCallers=17)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xbc) = farg0;
        return;
        // 0x1041708..0x1041710: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x118397c (168 bytes, 42 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118397c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xba))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) == 0) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x6380f8);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_2_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_2_1));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_3_1 = x21->vfunc_5(0);
                        x0 = (int64_t)(vcall_3_1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_6_1 = sub_96c98c(x20);
                    x0 = (int64_t)(call_6_1);
                }
            }
            *(uint8_t*)((char*)(arg0) + 0xba) = 0;
        }
        return x0;
        // 0x118397c..0x1183a24: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x119be98 (260 bytes, 65 instructions, role=helper_d3, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119be98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_d6f850(arg0);
        x20 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 136));
        *(int64_t*)(arg0) = x20;
        auto call_4_3 = sub_d6f850();
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = call_4_3;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x119be98..0x119bf9c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x119bf9c (828 bytes, 207 instructions, role=helper_d3, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119bf9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_d6fc98(arg0);
        auto call_0_2 = sub_ce4214();
        local_30 = 0;
        sub_119c2d8(&local_18, (*(int64_t*)((char*)(arg0) + 0x8) + 40));
        auto call_0_4 = sub_119c3d0(local_18, local_20);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if (x22 == x25) {
        } else {
            loc_119c014:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x60)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x60))) >> 1) : *(int64_t*)((char*)((x22 + 0x60)) + 0x8));
            x23 = (int64_t)((x22 + 0x60));
            if (v3_1 != 0) {
                auto call_4_1 = sub_75c2b8();
                auto call_4_2 = sub_75c7c0(call_4_1, x23);
                x0 = (int64_t)(call_4_2);
                if (((x0) & 1) == 0) goto loc_119c008;
            }
            if ((((int32_t)x20) & 1) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x59))) == 0) goto loc_119c008;
            }
            if ((((int32_t)x21) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x5a))) == 0) goto loc_119c008;
            }
            sub_119c648(x19, x22);
            auto call_9_2 = sub_d6e584();
            auto call_9_3 = sub_d774cc(call_9_2, (x22 + 56), /* sret_x8= */ sp);
            x0 = (int64_t)(call_9_3);
            x23 = (int64_t)(((uint64_t)((local_8 - local_0)) >> 3));
            x26 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x58))) != 0) {
                auto call_10_1 = sub_d6e584();
                auto v10_2 = (((int32_t)x23) - ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_10_1) + 0x10) - *(int64_t*)((char*)(call_10_1) + 0x8))) >> 3))));
                auto v10_3 = ((((int32_t)((((int32_t)(v10_2)) + ((int32_t)x26)))) < ((int32_t)(*(int32_t*)((char*)(x22) + 0x54)))) ? ((int32_t)(*(int32_t*)((char*)(x22) + 0x54))) : ((int32_t)((((int32_t)(v10_2)) + ((int32_t)x26)))));
                x0 = (int64_t)(call_10_1);
                x26 = (int64_t)(v10_3);
            }
            x2 = (int64_t)((((int32_t)x26) - ((int32_t)x23)));
            if (((int32_t)(x2)) >= 1) {
                auto call_12_1 = sub_119c9ac(x19, x22, x2, &local_30, 0);
                x0 = (int64_t)(call_12_1);
            }
            if (x26 == 0) goto loc_119c008;
            if (x23 != x26) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x23 = (int64_t)((x23 - 8));
                } while (x26 != x23);
                x0 = (int64_t)(local_0);
                goto loc_119c104;
            }
            x0 = (int64_t)(x26);
            loc_119c104:
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
            goto loc_119c008;
        }
        do {
            if (x20 != x21) {
                do {
                    auto call_20_1 = sub_740c14(*(int64_t*)(x19), x20);
                    x0 = (int64_t)(call_20_1);
                    x20 = (int64_t)((x20 + 40));
                } while (x21 != x20);
            }
            if (x20 != 0) {
                if (x19 != x20) {
                    do {
                        ((RtObject*)((x19 - 0x78)))->vfunc_2();
                        x19 = (int64_t)((x19 - 0x78));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_18);
                    goto loc_119c16c;
                }
                x0 = (int64_t)(x20);
                loc_119c16c:
                auto call_26_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_26_1);
            }
            if (x20 != 0) {
                if (x19 != x20) {
                    do {
                        ((RtObject*)((x19 - 0x28)))->vfunc_2();
                        x19 = (int64_t)((x19 - 0x28));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_30);
                    goto loc_119c1ac;
                }
                x0 = (int64_t)(x20);
                loc_119c1ac:
                auto call_32_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_32_1);
            }
            return x0;
            loc_119c008: // loop header
            x22 = (int64_t)((x22 + 120));
        } while (x22 == x25);
        goto loc_119c014;
        // 0x119bf9c..0x119c2d8: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 35 stack-frame save/restore/adjust; 61 basic blocks (4 unwind)
    }

    // helper @ 0x119c2d8 (248 bytes, 62 instructions, role=helper_d4, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119c2d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xeeeeeeeeeeeeeeef));
            if ((uint64_t)(x21) >= (uint64_t)(0x222222222222223)) goto loc_119c378;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 120));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_d728f4(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
                    x21 = (int64_t)((x21 + 120));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_119c378:
        throw_length_error_0x5ac8b8(arg0);
        // 0x119c2d8..0x119c3d0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x119c3d0 (552 bytes, 138 instructions, role=helper_d4, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119c3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_90 = 0, local_a0 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(__tp_idr_el0());
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 121) {
            local_10 = (int64_t)(x9);
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x22 = (int64_t)((arg1 - 120));
            if ((uint64_t)(x22) > (uint64_t)(arg0)) {
                auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x23) * (unsigned __int128)(uint64_t)(0x8888888888888889)) >> 64));
                x24 = (int64_t)(((char*)(&local_30) + 8));
                x25 = (int64_t)(((char*)(&local_30) + 32));
                x26 = (int64_t)(((char*)(&local_30) + 80));
                x27 = (int64_t)(((char*)(&local_30) + 96));
                x28 = (int64_t)(((uint64_t)(v2_1) >> 6));
                do {
                    local_30 = 0;
                    local_38 = (int64_t)((x28 - 1));
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_30);
                    x0 = (int64_t)(call_3_1);
                    x28 = (int64_t)((x28 - 1));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x19) + 0x18);
                        *(__int128*)(x24) = *(__int128*)((char*)(x19) + 0x8);
                        *(int64_t*)((char*)(x19) + 0x10) = 0;
                        *(int64_t*)((char*)(x19) + 0x18) = 0;
                        *(int64_t*)((char*)(x19) + 0x8) = 0;
                        *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x19) + 0x30);
                        *(__int128*)(x25) = *(__int128*)((char*)(x19) + 0x20);
                        *(int64_t*)((char*)(x19) + 0x28) = 0;
                        *(int64_t*)((char*)(x19) + 0x30) = 0;
                        *(int64_t*)((char*)(x19) + 0x20) = 0;
                        *(__int128*)(&local_68) = *(__int128*)((char*)(x19) + 0x38);
                        *(int64_t*)((char*)(x19) + 0x38) = 0;
                        *(int64_t*)((char*)(x19) + 0x40) = 0;
                        *(int64_t*)((char*)(x19) + 0x48) = 0;
                        *(uint8_t*)((char*)(x26) + 0xa) = ((int32_t)(*(uint8_t*)((char*)(x19) + 0x5a)));
                        *(uint16_t*)((char*)(x26) + 0x8) = ((int32_t)(*(uint16_t*)((char*)(x19) + 0x58)));
                        *(int64_t*)(x26) = *(int64_t*)((char*)(x19) + 0x50);
                        *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x19) + 0x70);
                        *(__int128*)(x27) = *(__int128*)((char*)(x19) + 0x60);
                        *(int64_t*)((char*)(x19) + 0x60) = 0;
                        *(int64_t*)((char*)(x19) + 0x68) = 0;
                        *(int64_t*)((char*)(x19) + 0x70) = 0;
                        sub_119d424(x19, (x19 + (x0 * 120)));
                        sub_119d424((x19 + (x0 * 120)), &local_30);
                        x20 = (int64_t)((x19 + (x0 * 120)));
                        if (((local_90) & 1) != 0) {
                            operator_delete@plt(local_a0);
                        }
                        if (x21 != 0) {
                            if (x20 != x21) {
                                do {
                                    ((RtObject*)((x20 - 0x28)))->vfunc_2();
                                    x20 = (int64_t)((x20 - 0x28));
                                } while (x21 != x20);
                                x0 = (int64_t)(local_68);
                                goto loc_119c568;
                            }
                            x0 = (int64_t)(x21);
                            loc_119c568:
                            operator_delete@plt(x0);
                        }
                        if (((local_50) & 1) != 0) {
                            operator_delete@plt(local_60);
                        }
                        if (((local_38) & 1) != 0) {
                            operator_delete@plt(local_48);
                        }
                        Sexy_RtObject_vfunc_2_0x163b344(&local_30);
                    }
                    x19 = (int64_t)((x19 + 120));
                } while ((uint64_t)(x22) > (uint64_t)(x19));
            }
            auto call_18_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_18_1);
            x9 = (int64_t)(local_10);
        }
        return x0;
        // 0x119c3d0..0x119c5f8: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x119c648 (772 bytes, 193 instructions, role=helper_d4, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119c648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
        x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
        if (x27 != x28) {
            local_10 = (int64_t)(&vtable_QuestSlotInfo);
            x20 = (int64_t)(((char*)(&local_40) + 16));
            x24 = (int64_t)(&vtable_QuestSlotInfo);
            x25 = (int64_t)(((char*)(&local_40) + 17));
            do {
                local_40 = (int64_t)(local_10);
                local_48 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x27) + 0x8))));
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                x8 = (int64_t)((x27 + 0x10));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x20) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_119c88c;
                    x1 = (int64_t)(*(int64_t*)((char*)(x27) + 0x20));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_50 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x25);
                        if (x21 != 0) goto loc_119c75c;
                        goto loc_119c768;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x20 = (int64_t)(x1);
                    x22 = (int64_t)(x28);
                    x23 = (int64_t)(call_8_1);
                    loc_119c75c:
                    memcpy@plt(x23, x1, x21);
                    loc_119c768:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_11_1 = sub_740628(*(int64_t*)(x19), &local_40);
                if (((call_11_1) & 1) != 0) {
                    auto call_12_1 = sub_d6e584();
                    sub_d77ee8(call_12_1, local_48, 2, /* sret_x8= */ &local_28);
                    if (x21 != x23) {
                        do {
                            RtWeakPtr_InitNull_0x14d90dc(&local_20);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_20, x21);
                            auto call_13_3 = sub_d6e584();
                            RtWeakPtr_InitNull_0x14d90dc(&local_18);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
                            sub_d711f4(call_13_3, &local_18);
                            RtWeakPtr_Reset_0x14d9154(&local_18);
                            RtWeakPtr_Reset_0x14d9154(&local_20);
                            x21 = (int64_t)((x21 + 8));
                            x22 = (int64_t)(call_13_3);
                        } while (x23 != x21);
                    }
                    if (x21 != 0) {
                        if (x22 != x21) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x22 - 8));
                                x22 = (int64_t)((x22 - 8));
                            } while (x21 != x22);
                            x0 = (int64_t)(local_28);
                            goto loc_119c828;
                        }
                        x0 = (int64_t)(x21);
                        loc_119c828:
                        operator_delete@plt(x0);
                    }
                }
                local_40 = (int64_t)((x24 + 16));
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                auto call_23_1 = Sexy_RtObject_vfunc_2_0x163b344(&local_40);
                x0 = (int64_t)(call_23_1);
                x27 = (int64_t)((x27 + 40));
            } while (x27 != x28);
        }
        return x0;
        loc_119c88c:
        throw_length_error_0x5ac64c(x20);
        // 0x119c648..0x119c94c: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 46 basic blocks (5 unwind)
    }

    // helper @ 0x119c9ac (440 bytes, 110 instructions, role=helper_d4, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119c9ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x4 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x4 = (int64_t)(arg4);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
        if (x21 != x23) {
            x24 = (int64_t)(((int32_t)x20));
            x27 = (int64_t)(&vtable_QuestSlotInfo);
            x28 = (int64_t)((((int32_t)x4) & 1));
            do {
                if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) | 4))) == 30) {
                    x8 = 3;
                } else {
                    auto call_4_1 = sub_119cbc4(x22, x21, ((int32_t)x24), ((int32_t)x28));
                    x0 = (int64_t)(call_4_1);
                    x24 = (int64_t)(((int32_t)(call_4_1)));
                    if (((int32_t)(((int32_t)(x0)))) != ((int32_t)x20)) {
                        x25 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                        if (x25 != *(int64_t*)((char*)(arg3) + 0x10)) {
                            *(int64_t*)(x25) = x27;
                            *(int64_t*)((x25 + 0x10)) = 0;
                            *(int64_t*)((char*)((x25 + 0x10)) + 0x8) = 0;
                            *(int64_t*)((char*)((x25 + 0x10)) + 0x10) = 0;
                            *(int32_t*)((char*)((x25 + 0x10)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                            x8 = (int64_t)((x21 + 0x10));
                            x26 = (int64_t)((x25 + 0x10));
                            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_119ca84;
                            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                            *(__int128*)(x26) = *(__int128*)(x8);
                            goto loc_119caf4;
                        }
                        auto call_8_1 = sub_119d5d8(arg3, x21);
                        x0 = (int64_t)(call_8_1);
                    }
                    loc_119cb00:
                    x8 = (int64_t)((((int32_t)x24) == 0));
                }
                x8 = (int64_t)((((int32_t)x8) & 3));
                if (((int32_t)(x8)) != 3) {
                    if (((int32_t)x8) != 0) {
                        loc_119cb24:
                        return x0;
                    }
                }
                x21 = (int64_t)((x21 + 40));
            } while (x23 != x21);
        }
        goto loc_119cb24;
        loc_119ca84:
        x27 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
        if ((uint64_t)(x27) < (uint64_t)(-16)) {
            x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x27) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x27 << 1)));
                x26 = (int64_t)((x26 + 0x1));
                if (x27 != 0) goto loc_119cae0;
                goto loc_119caec;
            }
            local_8 = (int64_t)(x1);
            local_10 = (int64_t)(x22);
            auto call_13_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x25) + 0x18) = x27;
            *(int64_t*)((char*)(x25) + 0x20) = call_13_1;
            *(int64_t*)((char*)(x25) + 0x10) = (((x27 + 16) & 0xfffffffffffffff0) | 1);
            x1 = (int64_t)(local_8);
            x22 = (int64_t)(local_10);
            x26 = (int64_t)(call_13_1);
            x28 = (int64_t)(((int32_t)x28));
            loc_119cae0:
            auto call_14_1 = memcpy@plt(x26, x1, x27);
            x0 = (int64_t)(call_14_1);
            loc_119caec:
            *(uint8_t*)((char*)(x26) + x27) = 0;
            loc_119caf4:
            *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 40);
            goto loc_119cb00;
        }
        throw_length_error_0x5ac64c(x26);
        // 0x119c9ac..0x119cb64: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x119cbc4 (572 bytes, 143 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119cbc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_119ce00(arg0, /* sret_x8= */ &local_20);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg3)));
        if (x24 != x8) {
            auto call_1_1 = sub_740860(*(int64_t*)(arg0), arg1);
            auto v1_2 = (((((int32_t)((((int32_t)(call_1_1)) < ((int32_t)x19)))) & ((int32_t)((((int32_t)((((int32_t)(call_1_1)) >= 0))) & ((int32_t)((((int32_t)x20) ^ 1))))))) != 0) ? ((int32_t)(call_1_1)) : ((int32_t)x19));
            x20 = (int64_t)(v1_2);
            if (((int32_t)(x20)) > 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x60));
                x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x58));
                if (x8 != x9) {
                    x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
                    do {
                        if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x10)) goto loc_119cc74;
                        x9 = (int64_t)((x9 + 4));
                    } while (x8 != x9);
                    goto loc_119cc74;
                }
                x9 = (int64_t)(x8);
                loc_119cc74:
                local_8 = 0;
                local_18 = 0;
                if (x8 != x9) {
                    local_40 = 0;
                    local_38 = (int64_t)(((char*)(&local_38) + 8));
                    local_50 = (int64_t)(&local_38);
                    sub_119da30(local_20, local_28, &local_50, /* sret_x8= */ &local_38);
                    sub_119d3d0(&local_38, local_40);
                    sub_5afa28(&local_8, "Dist", 4);
                } else {
                    sub_119d2b8(local_20, local_28);
                    sub_5afa28(&local_8, "Rand", 4);
                }
                auto call_11_1 = sub_d6e584();
                auto call_11_2 = sub_d7721c(call_11_1, &local_20, ((int32_t)x20));
                x19 = (int64_t)((((int32_t)((((int32_t)x19) - ((int32_t)x20)))) + ((int32_t)(call_11_2))));
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
            }
        }
        if (x24 != 0) {
            if (x20 != x24) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x24 != x20);
                x0 = (int64_t)(local_20);
                goto loc_119cd40;
            }
            x0 = (int64_t)(x24);
            loc_119cd40:
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        // 0x119cbc4..0x119ce00: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 36 basic blocks (3 unwind)
    }

    // helper @ 0x119ce00 (1012 bytes, 253 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119ce00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10));
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
        if (*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x10) != *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18)) {
            do {
                auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(x20);
                x0 = (int64_t)(call_1_1);
                if (((x0) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    x0 = (int64_t)(call_6_1);
                    if (x22 != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x20);
                        x0 = (int64_t)(call_11_1);
                        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x198))) == 0) {
                            x22 = (int64_t)RtWeakPtr_Resolve(x20);
                            x0 = (int64_t)(call_16_1);
                            if (((int32_t)(*(int32_t*)((char*)(x22) + 0xbc))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)))) {
                                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                                auto vcall_21_2 = x22->vfunc_8();
                                x0 = (int64_t)(vcall_21_2);
                                if (((x0) & 1) != 0) {
                                    sub_d6e584();
                                    x23 = (int64_t)(call_22_2);
                                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                                    sub_d73ea0(x22, (x23 + 192), /* sret_x8= */ &local_8);
                                    auto call_26_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
                                    if (((call_26_3) & 1) != 0) {
                                        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                                        if (x22 != 0) goto loc_119d0f8;
                                    }
                                    x22 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                                    if (x22 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                                        RtWeakPtr_InitNull_0x14d90dc(x22);
                                        RtWeakPtr_CopyAssign_0x14d920c(x22, x20);
                                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                                    } else {
                                        sub_119d828(sret_x8, x20);
                                    }
                                    loc_119d0f8:
                                    auto call_35_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                                    x0 = (int64_t)(call_35_1);
                                }
                            }
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x25 != x20);
        }
        return x0;
        // 0x119ce00..0x119d1f4: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 64 basic blocks (12 unwind)
    }

    // helper @ 0x119d2b8 (280 bytes, 70 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119d2b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x22 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x22) > (uint64_t)(arg0)) {
                x23 = (int64_t)((((uint64_t)(x23) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x20 = (int64_t)(call_3_1);
                    if (x20 != 0) {
                        sub_14d90ec(&local_8, x19);
                        sub_14d91c8(x19, (x19 + (x20 << 3)));
                        sub_14d91c8((x19 + (x20 << 3)), &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x23 = (int64_t)((x23 - 1));
                } while ((uint64_t)(x22) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x119d2b8..0x119d3d0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x119d3d0 (84 bytes, 21 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119d3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_119d3d0(arg0, *(int64_t*)(arg1));
            sub_119d3d0(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 32));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x119d3d0..0x119d424: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x119d424 (436 bytes, 109 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119d424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x18)) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)((arg1 + 8)) + 0x10);
        *(__int128*)(arg0) = *(__int128*)((arg1 + 8));
        *(int64_t*)((char*)((arg1 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 8)) + 0x10) = 0;
        *(int64_t*)((arg1 + 8)) = 0;
        x21 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x30)) = 0;
            *(int64_t*)((char*)(arg0) + 0x28) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 32)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 32));
        *(int64_t*)((char*)((arg1 + 32)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 32)) + 0x10) = 0;
        *(int64_t*)((arg1 + 32)) = 0;
        x22 = (int64_t)((arg1 + 56));
        x24 = (int64_t)((arg0 + 0x38));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x38)));
        if (*(int64_t*)(x24) != 0) {
            x21 = (int64_t)(*(int64_t*)((arg0 + 0x40)));
            x23 = (int64_t)((arg0 + 0x40));
            if (x21 == x25) goto loc_119d51c;
            do {
                ((RtObject*)((x21 - 0x28)))->vfunc_2();
                x21 = (int64_t)((x21 - 0x28));
            } while (x25 != x21);
            x0 = (int64_t)(*(int64_t*)(x24));
            goto loc_119d520;
        }
        x23 = (int64_t)((arg0 + 64));
        loc_119d530:
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg1) + 0x38);
        *(int64_t*)(x23) = *(int64_t*)((char*)(arg1) + 0x40);
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg1) + 0x48);
        *(int64_t*)(x22) = 0;
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x10) = 0;
        *(uint8_t*)((char*)((arg0 + 0x60)) - 0x6) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x5a)));
        *(uint16_t*)((char*)((arg0 + 0x60)) - 0x8) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x58)));
        *(int64_t*)((char*)((arg0 + 0x60)) - 0x10) = *(int64_t*)((char*)(arg1) + 0x50);
        x21 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x70)) = 0;
            *(int64_t*)((char*)(arg0) + 0x68) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 96)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 96));
        *(int64_t*)((arg1 + 96)) = 0;
        *(int64_t*)((char*)((arg1 + 96)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 96)) + 0x10) = 0;
        return arg0;
        loc_119d51c:
        x0 = (int64_t)(x25);
        loc_119d520:
        *(int64_t*)(x23) = x25;
        operator_delete@plt(x0);
        *(int64_t*)(x24) = 0;
        *(int64_t*)((char*)(x24) + 0x8) = 0;
        *(int64_t*)((char*)(x24) + 0x10) = 0;
        goto loc_119d530;
        // 0x119d424..0x119d5d8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x119d5d8 (592 bytes, 148 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119d5d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = 0xcccccccccccccccd;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(arg1);
        x26 = 0x666666666666666;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x22)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_119d7f0;
            }
            auto call_3_1 = operator_new@plt(((x26 + (x26 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_1);
            loc_119d66c: // loop header
            *(int64_t*)((x23 + (x27 * 40))) = &vtable_QuestSlotInfo;
            *(int32_t*)((char*)((x23 + (x27 * 40))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            *(int64_t*)(((x23 + (x27 * 40)) + 0x10)) = 0;
            *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x18) = 0;
            *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x20) = 0;
            x8 = (int64_t)((arg1 + 0x10));
            x12 = (int64_t)(&vtable_QuestSlotInfo);
            x20 = (int64_t)((x23 + (x27 * 40)));
            x24 = (int64_t)(((x23 + (x27 * 40)) + 0x10));
            x28 = 40;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x24) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_119d800;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)(x24) = ((int32_t)((x21 << 1)));
                    x24 = (int64_t)((x24 + 0x1));
                    if (x21 != 0) goto loc_119d708;
                    goto loc_119d718;
                }
                auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x18) = x21;
                *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x20) = call_10_1;
                *(int64_t*)(x24) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_10_1);
                loc_119d708:
                auto call_11_1 = memcpy@plt(x24, x22, x21);
                x0 = (int64_t)(call_11_1);
                loc_119d718:
                *(uint8_t*)((char*)(x24) + x21) = 0;
                x12 = (int64_t)(&vtable_QuestSlotInfo);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
            }
            x8 = (int64_t)((x23 + (x26 * x28)));
            x9 = (int64_t)((x20 + 40));
            if (x21 != x22) {
                x10 = 0;
                x11 = (int64_t)((x22 - x21));
                x12 = (int64_t)((x12 + 16));
                do {
                    *(int64_t*)((char*)((x20 + x10)) - 0x28) = x12;
                    *(int32_t*)((char*)((x20 + x10)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x21 + x10)) - 0x20)));
                    *(int64_t*)((char*)((x20 + x10)) - 0x8) = *(int64_t*)((char*)((x21 + x10)) - 0x8);
                    *(__int128*)((char*)((x20 + x10)) - 0x18) = *(__int128*)((char*)((x21 + x10)) - 0x18);
                    *(int64_t*)((char*)((x21 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x21 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x21 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 40));
                } while (x11 != x10);
                x20 = (int64_t)((x20 + x10));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x21 != x22) {
                do {
                    auto vcall_18_1 = ((RtObject*)((x21 - 0x28)))->vfunc_2();
                    x0 = (int64_t)(vcall_18_1);
                    x21 = (int64_t)((x21 - 0x28));
                } while (x22 != x21);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_119d7f0:
        x23 = 0;
        goto loc_119d66c;
        loc_119d800:
        throw_length_error_0x5ac64c(x24);
        // 0x119d5d8..0x119d828: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x119d828 (520 bytes, 130 instructions, role=helper_d7, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119d828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_119d99c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_119d8d4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_119d8d4:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_119d8e0: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_119d93c;
            }
            x24 = (int64_t)(x23);
            loc_119d93c:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_119d99c:
        x19 = 0;
        goto loc_119d8e0;
        // 0x119d828..0x119da30: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x119da30 (1448 bytes, 362 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119da30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x25 = 7993;
        x27 = (int64_t)(__tp_idr_el0());
        loc_119da88: // loop header
        x22 = (int64_t)((x21 - 8));
        x28 = (int64_t)((x21 - 16));
        loc_119daac:
        x8 = (int64_t)(((int64_t)((x21 - x20)) >> 3));
        x9 = (int64_t)((x21 - x20));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 55) goto loc_119de70;
            x23 = (int64_t)((x20 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_119e4f0(x20, (x20 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, arg2);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_119e1bc(x20, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_119dfd8(arg2, x20, x23);
            x24 = (int64_t)(((int32_t)x0));
            if (((call_9_1) & 1) != 0) {
                x26 = (int64_t)(x22);
            } else {
                x26 = (int64_t)(x28);
                if (x20 == x26) goto loc_119dcd4;
                loc_119db54: // loop header
                auto call_12_1 = sub_119dfd8(arg2, x26, x23);
                if (((call_12_1) & 1) == 0) {
                    x26 = (int64_t)((x26 - 8));
                    if (x20 != x26) goto loc_119db54;
                    goto loc_119dcd4;
                }
                sub_14d90ec(&local_10, x20);
                sub_14d91c8(x20, x26);
                sub_14d91c8(x26, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            x25 = (int64_t)((x20 + 8));
            if ((uint64_t)(x25) < (uint64_t)(x26)) {
                loc_119dbd0:
                x27 = (int64_t)((x25 - 8));
                do {
                    auto call_20_1 = sub_119dfd8(arg2, (x27 + 8), x23);
                    x27 = (int64_t)((x27 + 8));
                } while (((call_20_1) & 1) != 0);
                x25 = (int64_t)((x27 + 8));
                do {
                    auto call_22_1 = sub_119dfd8(arg2, (x26 - 8), x23);
                    x26 = (int64_t)((x26 - 8));
                } while (((call_22_1) & 1) == 0);
                if ((uint64_t)(x27) <= (uint64_t)(x26)) {
                    sub_14d90ec(&local_10, x27);
                    sub_14d91c8(x27, x26);
                    sub_14d91c8(x26, &local_10);
                    goto loc_119dbbc;
                }
                x25 = (int64_t)(x27);
            }
            if (x25 != x23) {
                auto call_27_1 = sub_119dfd8(arg2, x23, x25);
                if (((call_27_1) & 1) != 0) {
                    sub_14d90ec(&local_10, x25);
                    sub_14d91c8(x25, x23);
                    sub_14d91c8(x23, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            if (((int32_t)x24) == 0) {
                auto call_30_1 = sub_119e6ac(x20, x25, arg2);
                auto call_30_2 = sub_119e6ac((x25 + 8), x21, arg2);
                x0 = (int64_t)(call_30_2);
                x23 = (int64_t)((x25 + 8));
                x24 = (int64_t)(((int32_t)(call_30_1)));
                if (((x0) & 1) != 0) goto loc_119ddf0;
                if ((((int32_t)x24) & 1) != 0) goto loc_119de08;
            }
            if ((x25 - x20) < (x21 - x25)) goto loc_119da94;
            goto loc_119da70;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1c1c56c) + (x8 << 2)) + g_data_0x1c1c56c)))(x0);
        loc_119da70: // loop header
        auto call_1_1 = sub_119da30((x25 + 8), x21, arg2);
        x0 = (int64_t)(call_1_1);
        x21 = (int64_t)(x25);
        x25 = 7993;
        goto loc_119da88;
        loc_119da94: // loop header
        auto call_3_1 = sub_119da30(x20, x25, arg2);
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)((x25 + 8));
        x25 = 7993;
        goto loc_119daac;
        loc_119dbbc: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x23 = (int64_t)(((x23 == x27) ? x26 : x23));
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_119dbd0;
        loc_119dcd4:
        auto call_34_1 = sub_119dfd8(arg2, x20, x22);
        x0 = (int64_t)(call_34_1);
        x23 = (int64_t)((x20 + 8));
        if (((x0) & 1) == 0) {
            if (x23 == x22) goto loc_119df74;
            x23 = (int64_t)((x20 + 16));
            loc_119dcf8: // loop header
            auto call_37_1 = sub_119dfd8(arg2, x20, (x23 - 8));
            x0 = (int64_t)(call_37_1);
            x24 = (int64_t)((x23 - 8));
            if (((x0) & 1) == 0) {
                x23 = (int64_t)((x23 + 8));
                if (x21 != x23) goto loc_119dcf8;
                goto loc_119df74;
            }
            sub_14d90ec(&local_10, x24);
            sub_14d91c8(x24, x22);
            sub_14d91c8(x22, &local_10);
            auto call_40_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_40_4);
        }
        if (x23 == x22) {
        } else {
            loc_119dd60: // loop header
            auto call_44_1 = sub_119dfd8(arg2, x20, x23);
            x23 = (int64_t)((x23 + 8));
            if (((call_44_1) & 1) == 0) goto loc_119dd60;
            x24 = (int64_t)((x23 - 8));
            do {
                auto call_46_1 = sub_119dfd8(arg2, x20, (x22 - 8));
                x0 = (int64_t)(call_46_1);
                x22 = (int64_t)((x22 - 8));
            } while (((x0) & 1) != 0);
            if ((uint64_t)(x24) < (uint64_t)(x22)) {
                sub_14d90ec(&local_10, x24);
                sub_14d91c8(x24, x22);
                sub_14d91c8(x22, &local_10);
                goto loc_119dd58;
            }
            x8 = 4;
            x20 = (int64_t)(x24);
            loc_119ddcc: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_119da88;
            }
        }
        loc_119df74:
        return x0;
        loc_119dd58: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_119dd60;
        loc_119ddf0:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x21 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x21 : x25));
        x25 = 7993;
        goto loc_119ddcc;
        loc_119de08:
        x8 = 2;
        x20 = (int64_t)(x23);
        x25 = 7993;
        goto loc_119ddcc;
        loc_119de70:
        auto call_58_1 = sub_119e1bc(x20, (x20 + 8), (x20 + 16), arg2);
        x0 = (int64_t)(call_58_1);
        x22 = (int64_t)((x20 + 24));
        x23 = (int64_t)((x20 + 16));
        if (x22 != x21) {
            x24 = 0;
            do {
                auto call_60_1 = sub_119dfd8(arg2, x22, x23);
                x0 = (int64_t)(call_60_1);
                if (((x0) & 1) != 0) {
                    sub_14d90ec(&local_10, x22);
                    x8 = (int64_t)(x24);
                    loc_119debc: // loop header
                    sub_14d91c8(((x20 + x8) + 24), ((x20 + x8) + 16));
                    x23 = (int64_t)(x8);
                    if (x23 != -16) {
                        auto call_63_1 = sub_119dfd8(arg2, &local_10, ((x20 + x23) + 8));
                        x8 = (int64_t)((x23 - 8));
                        if (((call_63_1) & 1) != 0) goto loc_119debc;
                    }
                    sub_14d91c8(((x20 + x23) + 16), &local_10);
                    auto call_64_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
                    x0 = (int64_t)(call_64_2);
                }
                int64_t prev_x22_65 = x22;
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)(prev_x22_65);
                x24 = (int64_t)((x24 + 8));
            } while (x23 != x21);
        }
        goto loc_119df74;
        // 0x119da30..0x119dfd8: 362 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 80 basic blocks (10 unwind)
    }

    // helper @ 0x119dfd8 (484 bytes, 121 instructions, role=helper_d7, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119dfd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_119e8c8(*(int64_t*)(arg0));
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg1);
        if ((x0 + 8) != x8) {
            x21 = (int64_t)(*(int32_t*)((char*)(x8) + 0x28));
        } else {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_6_2 = x21->vfunc_12();
            auto call_6_3 = sub_119e9d8(*(int64_t*)(arg0), arg1, g_data_0x1c1c5a6, &local_10, &local_8);
            *(int32_t*)((char*)(call_6_3) + 0x28) = ((int32_t)(((int32_t)(vcall_6_2))));
            x0 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((int32_t)(vcall_6_2)));
        }
        auto call_7_1 = sub_119e8c8(x0, arg2);
        x0 = (int64_t)(call_7_1);
        if ((*(int64_t*)(arg0) + 8) != x0) {
            x22 = (int64_t)(*(int32_t*)((char*)(x0) + 0x28));
        } else {
            x22 = (int64_t)RtWeakPtr_Resolve(arg2);
            auto vcall_13_2 = x22->vfunc_12();
            auto call_13_3 = sub_119e9d8(*(int64_t*)(arg0), arg2, g_data_0x1c1c5a6, &local_10, &local_8);
            *(int32_t*)((char*)(call_13_3) + 0x28) = ((int32_t)(((int32_t)(vcall_13_2))));
            x22 = (int64_t)(((int32_t)(vcall_13_2)));
        }
        x0 = (int64_t)((((int32_t)x21) < ((int32_t)x22)));
        return x0;
        // 0x119dfd8..0x119e1bc: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x119e1bc (456 bytes, 114 instructions, role=helper_d7, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119e1bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_119dfd8(arg3, arg1, arg0);
        auto call_0_2 = sub_119dfd8(arg3, arg2, arg1);
        x0 = (int64_t)(call_0_2);
        if ((((int32_t)(((int32_t)(call_0_1)))) & 1) != 0) {
            if ((((int32_t)x0) & 1) == 0) goto loc_119e2b4;
            sub_14d90ec(sp, arg0);
            sub_14d91c8(arg0, arg2);
            sub_14d91c8(arg2, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            goto loc_119e328;
        }
        if ((((int32_t)x0) & 1) != 0) {
            sub_14d90ec(sp, arg1);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(arg2, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_4_5 = sub_119dfd8(arg3, arg1, arg0);
            if (((call_4_5) & 1) != 0) {
                sub_14d90ec(sp, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, sp);
                loc_119e318:
                RtWeakPtr_Reset_0x14d9154(sp);
                x0 = 2;
                goto loc_119e334;
            }
            loc_119e328:
            x0 = 1;
            goto loc_119e334;
        }
        x0 = 0;
        loc_119e334:
        return x0;
        loc_119e2b4:
        sub_14d90ec(sp, arg0);
        sub_14d91c8(arg0, arg1);
        sub_14d91c8(arg1, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_6_5 = sub_119dfd8(arg3, arg2, arg1);
        if (((call_6_5) & 1) != 0) {
            sub_14d90ec(sp, arg1);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(arg2, sp);
            goto loc_119e318;
        }
        goto loc_119e328;
        // 0x119e1bc..0x119e384: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x119e384 (364 bytes, 91 instructions, role=helper_d7, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119e384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_119e1bc(arg0, arg1, arg2, arg4);
        auto call_0_2 = sub_119dfd8(arg4, arg3, arg2);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((call_0_2) & 1) != 0) {
            sub_14d90ec(sp, arg2);
            sub_14d91c8(arg2, arg3);
            sub_14d91c8(arg3, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_1_5 = sub_119dfd8(arg4, arg2, arg1);
            if (((call_1_5) & 1) != 0) {
                sub_14d90ec(sp, arg1);
                sub_14d91c8(arg1, arg2);
                sub_14d91c8(arg2, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_2_5 = sub_119dfd8(arg4, arg1, arg0);
                if (((call_2_5) & 1) == 0) goto loc_119e49c;
                sub_14d90ec(sp, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_119e4a0;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_119e4a0:
        return ((int32_t)x19);
        loc_119e49c:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_119e4a0;
        // 0x119e384..0x119e4f0: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x119e4f0 (444 bytes, 111 instructions, role=helper_d7, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119e4f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_119e384(arg0, arg1, arg2, arg3, arg5);
        auto call_0_2 = sub_119dfd8(arg5, arg4, arg3);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((call_0_2) & 1) != 0) {
            sub_14d90ec(sp, arg3);
            sub_14d91c8(arg3, arg4);
            sub_14d91c8(arg4, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_1_5 = sub_119dfd8(arg5, arg3, arg2);
            if (((call_1_5) & 1) != 0) {
                sub_14d90ec(sp, arg2);
                sub_14d91c8(arg2, arg3);
                sub_14d91c8(arg3, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_2_5 = sub_119dfd8(arg5, arg2, arg1);
                if (((call_2_5) & 1) == 0) goto loc_119e64c;
                sub_14d90ec(sp, arg1);
                sub_14d91c8(arg1, arg2);
                sub_14d91c8(arg2, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_3_5 = sub_119dfd8(arg5, arg1, arg0);
                if (((call_3_5) & 1) == 0) goto loc_119e654;
                sub_14d90ec(sp, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_119e658;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_119e658:
        return ((int32_t)x19);
        loc_119e64c:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_119e658;
        loc_119e654:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_119e658;
        // 0x119e4f0..0x119e6ac: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x119e6ac (540 bytes, 135 instructions, role=helper_d7, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119e6ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x23 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c1c584) + (x8 << 2)) + g_data_0x1c1c584)))))) { // jump table @ 0x1c1c584
                case 0: case 1: goto loc_119e878;
                case 2: goto loc_119e708;
                case 3: goto loc_119e750;
                case 4: goto loc_119e85c;
                case 5: goto loc_119e768;
                default: goto loc_119e788;
            }
            loc_119e878:
            return ((int32_t)x23);
        }
        loc_119e788:
        sub_119e1bc(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x8 = (int64_t)((arg0 + 24));
        x22 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x25 = 0;
            x26 = 0;
            do {
                auto call_8_1 = sub_119dfd8(arg2, x8, x22);
                x22 = (int64_t)(x8);
                if (((call_8_1) & 1) != 0) {
                    sub_14d90ec(sp, x22);
                    x8 = (int64_t)(x25);
                    loc_119e7dc: // loop header
                    sub_14d91c8(((arg0 + x8) + 24), ((arg0 + x8) + 16));
                    x23 = (int64_t)(x8);
                    if (x23 != -16) {
                        auto call_11_1 = sub_119dfd8(arg2, sp, ((arg0 + x23) + 8));
                        x8 = (int64_t)((x23 - 8));
                        if (((call_11_1) & 1) != 0) goto loc_119e7dc;
                    }
                    sub_14d91c8(((arg0 + x23) + 16), sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    x23 = (int64_t)(((x22 + 8) == arg1));
                    x26 = (int64_t)((((int32_t)x26) + 1));
                    if (((int32_t)(x26)) == 8) goto loc_119e878;
                }
                x8 = (int64_t)((x22 + 8));
                x23 = 1;
                x25 = (int64_t)((x25 + 8));
            } while (x8 != arg1);
            goto loc_119e878;
        }
        loc_119e874:
        x23 = 1;
        goto loc_119e878;
        loc_119e708:
        auto call_2_1 = sub_119dfd8(arg2, (arg1 - 8), arg0);
        x21 = (int64_t)((arg1 - 8));
        if (((call_2_1) & 1) != 0) {
            sub_14d90ec(sp, arg0);
            sub_14d91c8(arg0, x21);
            sub_14d91c8(x21, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        goto loc_119e874;
        loc_119e750:
        sub_119e1bc(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_119e874;
        loc_119e768:
        sub_119e4f0(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_119e874;
        loc_119e85c:
        sub_119e384(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8), arg2);
        goto loc_119e874;
        // 0x119e6ac..0x119e8c8: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x119e8c8 (272 bytes, 68 instructions, role=helper_d8, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119e8c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x25 = 0;
        x19 = (int64_t)((arg0 + 0x8));
        x21 = (int64_t)(arg1);
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            x20 = (int64_t)(arg0);
            do {
                auto call_2_1 = sub_14d9170((x25 + 32));
                sub_14d90fc(sp, arg1);
                auto call_2_3 = sub_14d9170(sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x20 = (int64_t)((((uint64_t)(call_2_1) < (uint64_t)(call_2_3)) ? x20 : x25));
                x25 = (int64_t)(*(int64_t*)((((uint64_t)(call_2_1) < (uint64_t)(call_2_3)) ? (x25 + 8) : x25)));
            } while (x25 != 0);
            if (x20 != arg0) {
                auto call_4_1 = sub_14d9170(arg1);
                sub_14d90fc(sp, (x20 + 32));
                auto call_4_3 = sub_14d9170(sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((uint64_t)(call_4_1) >= (uint64_t)(call_4_3)) goto loc_119e98c;
            }
        }
        x20 = (int64_t)(arg0);
        loc_119e98c:
        return x20;
        // 0x119e8c8..0x119e9d8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x119e9d8 (276 bytes, 69 instructions, role=helper_d8, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119e9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_119eaec(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg3);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(48);
            RtWeakPtr_InitNull_0x14d90dc((call_2_1 + 32));
            RtWeakPtr_CopyAssign_0x14d920c((call_2_1 + 32), *(int64_t*)(arg3));
            *(int32_t*)((char*)(call_2_1) + 0x28) = 0;
            *(int64_t*)(call_2_1) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
            *(int64_t*)(x21) = call_2_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x19 = (int64_t)(call_2_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0x119e9d8..0x119eaec: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x119eaec (308 bytes, 77 instructions, role=helper_d9, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119eaec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((arg0 + 0x8));
        x26 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            x19 = (int64_t)((x0 + 8));
            loc_119eb34:
            auto call_3_1 = sub_14d9170(arg2);
            sub_14d90fc(sp, (x26 + 32));
            auto call_3_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x22 = (int64_t)((x26 + 32));
            if ((uint64_t)(call_3_1) < (uint64_t)(call_3_3)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 == 0) goto loc_119ebcc;
                x19 = (int64_t)(x26);
                goto loc_119eb30;
            }
            auto call_6_1 = sub_14d9170(x22);
            sub_14d90fc(sp, arg2);
            auto call_6_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((uint64_t)(call_6_1) < (uint64_t)(call_6_3)) {
                x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                x19 = (int64_t)((x26 + 0x8));
                if (x8 != 0) goto loc_119eb30;
            }
            *(int64_t*)(arg1) = x26;
            goto loc_119ebd4;
        }
        *(int64_t*)(arg1) = arg0;
        loc_119ebd4:
        return x19;
        loc_119eb30: // loop header
        x26 = (int64_t)(x8);
        goto loc_119eb34;
        loc_119ebcc:
        *(int64_t*)(arg1) = x26;
        x19 = (int64_t)(x26);
        goto loc_119ebd4;
        // 0x119eaec..0x119ec20: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1240280 (80 bytes, 20 instructions, role=helper_d5, classCallers=51)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1240280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x170) - *(int64_t*)((char*)(arg0) + 0x168))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x9 = (int64_t)(((int32_t)(arg2)));
        if ((uint64_t)(v0_1) > (uint64_t)(x9)) {
            x8 = (int64_t)(*(int64_t*)((char*)((x8 + (x9 * 24))) + 0x10));
            if ((uint64_t)((x8 + 1)) >= (uint64_t)(2)) {
                return (x8 == x1);
            }
        }
        return 0;
        // 0x1240280..0x12402d0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x12402d0 (200 bytes, 50 instructions, role=helper_d5, classCallers=51)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12402d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x170) - *(int64_t*)((char*)(arg0) + 0x168))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
        if ((uint64_t)(v0_1) > (uint64_t)(*(int32_t*)((char*)(x19) + 0x48))) {
            x8 = (int64_t)(*(int64_t*)((char*)((x8 + (x21 * 24))) + 0x10));
            if (x8 == *(int64_t*)((char*)(arg1) + 0x50)) {
                if ((uint64_t)((x8 + 1)) > (uint64_t)(1)) goto loc_1240354;
            }
            auto call_3_1 = sub_13fd330(((int32_t)x21));
            *(int32_t*)((*(int64_t*)((char*)(arg0) + 0x168) + (x21 * 24))) = 0;
            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x168) + (x21 * 24))) + 0x4) = ((int32_t)(call_3_1));
            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x168) + (x21 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x168) + (x21 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x50);
        }
        loc_1240354:
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x12402d0..0x1240398: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x12458dc (176 bytes, 44 instructions, role=helper_d4, classCallers=10)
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

    // helper @ 0x1245e5c (256 bytes, 64 instructions, role=helper_d4, classCallers=25)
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

    // helper @ 0x124cc90 (220 bytes, 55 instructions, role=helper_d4, classCallers=52)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124cc90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        if (*(int64_t*)((char*)(x19) + 0x460) != x8) {
            loc_124ccd8: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x0)) {
                x20 = (int64_t)((x20 + 16));
                if (x8 != x20) goto loc_124ccd8;
            }
        }
        if (x20 != x8) {
            x21 = (int64_t)(((int64_t)((x8 - (x20 + 16))) >> 4));
            if ((x8 - (x20 + 16)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(arg0) + 0x468) = (x20 + (x21 << 4));
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            return sub_9ebcec();
        }
        return x0;
        // 0x124cc90..0x124cd6c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x124ce24 (140 bytes, 35 instructions, role=helper_d5, classCallers=51)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124ce24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        if (x9 != x8) {
            loc_124ce68: // loop header
            if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x0)) {
                x8 = (int64_t)((x8 + 16));
                if (x9 != x8) goto loc_124ce68;
                goto loc_124cea0;
            }
            if (x9 != x8) {
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) >= 2) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    goto loc_124cea4;
                }
            }
        }
        loc_124cea0:
        x0 = 0;
        loc_124cea4:
        return x0;
        // 0x124ce24..0x124ceb0: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x124ceb4 (156 bytes, 39 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124ceb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x478));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x480));
        if (x22 != x21) {
            x23 = (int64_t)((arg1 + 1));
            loc_124cee4: // loop header
            auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_2_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg1) + 0x10)), v2_1, 0x811c9dc5);
            if (((int32_t)(*(int32_t*)(x21))) != ((int32_t)(call_2_2))) {
                x21 = (int64_t)((x21 + 16));
                if (x22 != x21) goto loc_124cee4;
                x21 = (int64_t)(x22);
            }
            if (x21 != *(int64_t*)((char*)(arg0) + 0x480)) {
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                goto loc_124cf3c;
            }
        }
        x0 = 0;
        loc_124cf3c:
        return x0;
        // 0x124ceb4..0x124cf50: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x124cf50 (300 bytes, 75 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124cf50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x478));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x480));
        if (x24 != x23) {
            x25 = (int64_t)((arg1 + 1));
            loc_124cf98: // loop header
            auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_2_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)), v2_1, 0x811c9dc5);
            x0 = (int64_t)(call_2_2);
            if (((int32_t)(*(int32_t*)(x23))) != ((int32_t)(x0))) {
                x23 = (int64_t)((x23 + 16));
                if (x24 != x23) goto loc_124cf98;
                x23 = (int64_t)(x24);
            }
            if (x23 != *(int64_t*)((char*)(arg0) + 0x480)) {
                *(int64_t*)((char*)(x23) + 0x8) = arg2;
                goto loc_124d04c;
            }
        }
        auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_7_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v7_1, 0x811c9dc5);
        local_8 = (int64_t)(((int32_t)(call_7_2)));
        x0 = (int64_t)(call_7_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x480));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x488))) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(arg0) + 0x480) = (*(int64_t*)((char*)(arg0) + 0x480) + 16);
        } else {
            auto call_9_1 = sub_1256afc((arg0 + 1144), &local_8);
            x0 = (int64_t)(call_9_1);
        }
        loc_124d04c:
        return x0;
        // 0x124cf50..0x124d07c: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1256afc (328 bytes, 82 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1256afc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1256c20;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_1256ba8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_1256ba8:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1256bb4: // loop header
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
        loc_1256c20:
        x23 = 0;
        goto loc_1256bb4;
        // 0x1256afc..0x1256c44: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12696c0 (4 bytes, 1 instructions, role=helper_d3, classCallers=50)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12696c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12696c0..0x12696c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12696c4 (140 bytes, 35 instructions, role=helper_d3, classCallers=50)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12696c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)(call_1_1) = &vtable_EventScheduleSystem;
            *(int64_t*)(&g_data_0x2574890) = call_1_1;
            RtWeakPtr_InitNull_0x14d90dc((call_1_1 + 0x8));
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        }
        sub_693d98(x8);
        sub_1269750(arg0);
        return sub_12699e4();
        // 0x12696c4..0x1269750: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1269750 (660 bytes, 165 instructions, role=helper_d4, classCallers=50)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1269750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_d6e584();
        auto call_0_2 = sub_cce944(&local_8, (call_0_1 + 32));
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_1);
        if (x19 != x23) {
            do {
                auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(x19);
                if (((call_1_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x19);
                    if (x21 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x19);
                        auto call_11_2 = sub_1315400(x21);
                        if (((call_11_2) & 1) != 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(x19);
                            auto call_16_2 = sub_126a4a4(call_16_1, x21);
                            x0 = (int64_t)(call_16_2);
                            if (((x0) & 1) == 0) goto loc_12698ec;
                        }
                    }
                }
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
                sub_d711f4(x20, sp);
                auto call_17_4 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_17_4);
                loc_12698ec:
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_126992c;
            }
            x0 = (int64_t)(x19);
            loc_126992c:
            auto call_25_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0x1269750..0x12699e4: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 45 basic blocks (6 unwind)
    }

    // helper @ 0x12699e4 (2752 bytes, 688 instructions, role=helper_d4, classCallers=50)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12699e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_m10 = 0, local_m50 = 0, local_m58 = 0, local_m90 = 0, local_m98 = 0, local_mb0 = 0;
        auto call_0_1 = sub_d6f850();
        x19 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        x23 = (int64_t)(__tp_idr_el0());
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)(call_1_1) = &vtable_EventScheduleSystem;
            *(int64_t*)((char*)(x21) + 0x890) = call_1_1;
            RtWeakPtr_InitNull_0x14d90dc((call_1_1 + 0x8));
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x890));
        }
        auto call_2_1 = sub_d6e584();
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        x21 = (int64_t)(call_2_1);
        x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
        if (x20 != x27) {
            do {
                sub_694bdc(&local_mb0, x20);
                x26 = (int64_t)(local_m50);
                x28 = (int64_t)(local_m58);
                if (x28 != x26) goto loc_1269d24;
                loc_126a25c:
                auto call_107_1 = sub_694a70(&local_mb0);
                x0 = (int64_t)(call_107_1);
                x20 = (int64_t)((x20 + 160));
            } while (x20 != x27);
        }
        return x0;
        loc_1269ab0: // loop header
        x22 = 0;
        loc_1269ab4: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_m10);
        auto vcall_5_2 = x22->vfunc_11();
        if (((vcall_5_2) & 1) != 0) {
            auto call_6_1 = sub_8bf6fc();
            sub_124cc90(call_6_1, &local_f0);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_c8);
        sub_d700b0(x21, &local_80, /* sret_x8= */ &local_88);
        RtWeakPtr_Reset_0x14d9154(&local_88);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        local_60 = 0;
        local_70 = 0;
        if (((local_f0) & 1) == 0) {
            local_70 = (int64_t)(local_100);
            *(__int128*)(&local_60) = *(__int128*)(&local_f0);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_126a2bc;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x22 << 1))));
                if (x22 != 0) goto loc_1269b80;
                goto loc_1269b90;
            }
            auto call_13_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_13_1);
            loc_1269b80:
            memcpy@plt(x24, x23, x22);
            loc_1269b90:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_d7104c(x21, &local_60, /* sret_x8= */ &local_78);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
        *(int32_t*)((char*)(x22) + 0x8) = 0;
        RtWeakPtr_Reset_0x14d9154(&local_78);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_40 = 0;
        local_50 = 0;
        if (((local_f0) & 1) == 0) {
            local_50 = (int64_t)(local_100);
            *(__int128*)(&local_40) = *(__int128*)(&local_f0);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_126a2c4;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x22 << 1))));
                if (x22 != 0) goto loc_1269c88;
                goto loc_1269c98;
            }
            auto call_28_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_28_1);
            loc_1269c88:
            memcpy@plt(x24, x23, x22);
            loc_1269c98:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_d7104c(x21, &local_40, /* sret_x8= */ &local_58);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
        *(int64_t*)((char*)(x22) + 0x60) = local_m90;
        RtWeakPtr_Reset_0x14d9154(&local_58);
        if (((local_40) & 1) != 0) {
            x0 = (int64_t)(local_50);
            loc_126a210:
            operator_delete@plt(x0);
        }
        loc_126a214:
        RtWeakPtr_Reset_0x14d9154(&local_c8);
        RtWeakPtr_Reset_0x14d9154(&local_e8);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        x28 = (int64_t)((x28 + 24));
        if (x26 != x28) goto loc_1269d24;
        goto loc_126a25c;
        loc_1269d24: // loop header
        local_100 = 0;
        local_f0 = 0;
        if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
            local_100 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
            *(__int128*)(&local_f0) = *(__int128*)(x28);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_126a2ac;
            x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_f0 = (int64_t)(((int32_t)((x22 << 1))));
                if (x22 != 0) goto loc_1269d94;
                goto loc_1269da4;
            }
            auto call_43_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_f0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_43_1);
            loc_1269d94:
            memcpy@plt(x24, x23, x22);
            loc_1269da4:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_d0 = 0;
        local_e0 = 0;
        if (((local_f0) & 1) == 0) {
            local_e0 = (int64_t)(local_100);
            *(__int128*)(&local_d0) = *(__int128*)(&local_f0);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_126a2b4;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_d0 = (int64_t)(((int32_t)((x22 << 1))));
                if (x22 != 0) goto loc_1269e18;
                goto loc_1269e28;
            }
            auto call_52_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_d0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_52_1);
            loc_1269e18:
            memcpy@plt(x24, x23, x22);
            loc_1269e28:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_d7104c(x21, &local_d0, /* sret_x8= */ &local_e8);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        sub_d6f0c8(x19, &local_f0, /* sret_x8= */ &local_c8);
        auto call_57_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_e8);
        if (((call_57_2) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_e8);
            if (x22 != 0) {
                auto call_63_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_63_1, &local_e8, /* sret_x8= */ &local_m10);
                auto call_63_3 = RtWeakPtr_IsNull_0x14d926c(&local_m10);
                x22 = (int64_t)(call_63_1);
                if (((call_63_3) & 1) != 0) goto loc_126a028;
                auto call_64_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m10);
                auto call_64_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_64_1)));
                x0 = (int64_t)(call_64_2);
                if (x0 == 0) goto loc_126a028;
                auto call_65_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m10);
                x22 = (int64_t)(call_65_1);
                goto loc_126a02c;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(&local_c8);
        auto call_70_2 = sub_6c103c(x22);
        if (call_70_2 < local_m98) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_c8);
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x198))) == 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_c8);
                auto vcall_84_2 = x22->vfunc_8();
                if (((vcall_84_2) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_c8);
        if (*(int64_t*)((char*)(x22) + 0x28) < local_m98) {
            RtWeakPtr_InitNull_0x14d90dc(&local_c0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_c0, &local_e8);
            sub_d711f4(x21, &local_c0);
            RtWeakPtr_Reset_0x14d9154(&local_c0);
            RtWeakPtr_InitNull_0x14d90dc(&local_b0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_b0, &local_c8);
            sub_d700b0(x21, &local_b0, /* sret_x8= */ &local_b8);
            RtWeakPtr_Reset_0x14d9154(&local_b8);
            RtWeakPtr_Reset_0x14d9154(&local_b0);
            local_90 = 0;
            local_a0 = 0;
            if (((local_f0) & 1) == 0) {
                local_a0 = (int64_t)(local_100);
                *(__int128*)(&local_90) = *(__int128*)(&local_f0);
            } else {
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_126a2a4;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_90 = (int64_t)(((int32_t)((x22 << 1))));
                    if (x22 != 0) goto loc_126a17c;
                    goto loc_126a18c;
                }
                auto call_92_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_90 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_92_1);
                loc_126a17c:
                memcpy@plt(x24, x23, x22);
                loc_126a18c:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            sub_d7104c(x21, &local_90, /* sret_x8= */ &local_a8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_a8);
            *(int32_t*)((char*)(x22) + 0x8) = 0;
            RtWeakPtr_Reset_0x14d9154(&local_a8);
            if (((local_90) & 1) != 0) {
                x0 = (int64_t)(local_a0);
                goto loc_126a210;
            }
        }
        goto loc_126a214;
        loc_126a2a4:
        throw_length_error_0x5ac64c(&local_90);
        loc_126a2ac:
        throw_length_error_0x5ac64c(&local_f0);
        loc_126a2b4:
        throw_length_error_0x5ac64c(&local_d0);
        loc_126a2bc:
        throw_length_error_0x5ac64c(&local_60);
        loc_126a2c4:
        throw_length_error_0x5ac64c(&local_40);
        // 0x12699e4..0x126a4a4: 688 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 34 stack-frame save/restore/adjust; 171 basic blocks (29 unwind)
    }

    // helper @ 0x126a4a4 (464 bytes, 116 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126a4a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)(call_1_1) = &vtable_EventScheduleSystem;
            *(int64_t*)((char*)(x23) + 0x890) = call_1_1;
            RtWeakPtr_InitNull_0x14d90dc((call_1_1 + 0x8));
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x890));
        }
        sub_1314adc(arg1, /* sret_x8= */ &local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto vcall_6_2 = x21->vfunc_8();
        if (((vcall_6_2) & 1) != 0) {
            x21 = 0;
        } else {
            x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) < 2));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_9_2 = sub_693d38(x20);
        if (((call_9_2) & 1) == 0) {
            if (arg1 != 0) {
                auto call_11_1 = ThymedEventQuest_getRtClass_0x68fd80();
                auto vcall_11_2 = arg1->vfunc_4(call_11_1);
                if (((vcall_11_2) & 1) != 0) goto loc_126a5e8;
            }
            auto call_12_1 = sub_861ef0(arg1);
            if (((call_12_1) & 1) != 0) {
                auto call_13_1 = sub_695978(x20, arg1);
                if (((call_13_1) & 1) == 0) goto loc_126a618;
            }
        }
        loc_126a5e8:
        x8 = 0;
        loc_126a5ec: // loop header
        return (((int32_t)x21) | ((int32_t)x8));
        loc_126a618:
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) < 2));
        goto loc_126a5ec;
        // 0x126a4a4..0x126a674: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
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

    // helper @ 0x12c00a0 (236 bytes, 59 instructions, role=helper_d2, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c00a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_28 = 0, local_50 = 0;
        sub_63773c(&local_50, arg5, 3);
        sub_63773c(&local_28, arg6, 3);
        auto call_0_3 = sub_5e7aa4(g_data_0x258faa0);
        auto call_0_4 = sub_12bf488(arg0, arg7, ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), &local_50, 0.95f);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x12c00a0..0x12c018c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1315930 (304 bytes, 76 instructions, role=helper_d4, classCallers=56)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1315930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 112));
        sub_14d90e4(&local_10, 0);
        sub_14d91c8((arg0 + 112), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_6 = RtObjectIdMgr_GetInstance_0x14ead90();
        sub_14d90fc(sp, &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_6, sp, /* sret_x8= */ &local_10);
        auto call_0_9 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_6);
        if (((call_0_9) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                sub_14ec7dc(x0, &local_10);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_3_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_3_3);
        return x0;
        // 0x1315930..0x1315a60: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (5 unwind)
    }

    // helper @ 0x13fd9f4 (220 bytes, 55 instructions, role=helper_d4, classCallers=51)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fd9f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = sub_8bf6fc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_13fdad0();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_13fdcc4(/* sret_x8= */ sp);
                x0 = (int64_t)(call_2_1);
                if (x20 != x23) {
                    do {
                        auto call_3_1 = sub_1240280(x19, *(int64_t*)((char*)(*(int64_t*)(x20)) + 0x50), *(int32_t*)((char*)(*(int64_t*)(x20)) + 0x48));
                        x0 = (int64_t)(call_3_1);
                        x21 = (int64_t)(*(int64_t*)(x20));
                        if (((x0) & 1) == 0) {
                            auto call_4_1 = sub_12402d0(x19, x21);
                            x0 = (int64_t)(call_4_1);
                        }
                        x20 = (int64_t)((x20 + 8));
                    } while (x23 != x20);
                }
                if (x20 != 0) {
                    auto call_8_1 = operator_delete@plt(x20);
                    x0 = (int64_t)(call_8_1);
                }
            }
        }
        return x0;
        // 0x13fd9f4..0x13fdad0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x13fdcc4 (504 bytes, 126 instructions, role=helper_d4, classCallers=55)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fdcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_13fcd70();
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x21);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        x21 = (int64_t)(call_2_1);
        if (*(int64_t*)((char*)(x20) + 0x28) != x8) {
            do {
                x22 = (int64_t)((x8 - 304));
                if (((int32_t)(*(uint8_t*)((char*)(x8) - 0x8))) == 0) {
                    if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xe0)) <= (uint64_t)(x21)) {
                        if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xd8)) > (uint64_t)(x21)) {
                            x8 = (int64_t)(local_10);
                            if (x8 != local_18) {
                                *(int64_t*)(x8) = x22;
                                local_10 = (int64_t)((local_10 + 8));
                            } else {
                                sub_1401c90(&local_8, &local_20);
                            }
                        }
                    }
                }
                x8 = (int64_t)(x22);
            } while (x8 != *(int64_t*)((char*)(x20) + 0x28));
            goto loc_13fddc0;
        }
        x20 = 0;
        x22 = 0;
        loc_13fddc0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)((x22 - x20));
        if (x0 != 0) {
            x23 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_13fde6c;
            auto call_14_1 = operator_new@plt(x0);
            *(int64_t*)(sret_x8) = call_14_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = call_14_1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = (call_14_1 + (x23 << 3));
            bool cond_14 = ((x22 - x20) < 1);
            x21 = (int64_t)(call_14_1);
            int64_t prev_x22_14 = x22;
            x22 = (int64_t)(call_14_1);
            x23 = (int64_t)((prev_x22_14 - x20));
            if (cond_14) goto loc_13fde24;
            memcpy@plt(x21, x20, x23);
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x21 + x23);
            x21 = (int64_t)((x21 + x23));
            goto loc_13fde24;
        }
        x21 = 0;
        x22 = 0;
        loc_13fde24:
        sub_1401dd4(x22, x21);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_13fde6c:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0x13fdcc4..0x13fdebc: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x1401dd4 (1632 bytes, 408 instructions, role=helper_d5, classCallers=55)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1401dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x25 = 7993;
        x26 = 1;
        x27 = 21;
        loc_1401e18: // loop header
        x21 = (int64_t)((x20 - 8));
        x28 = (int64_t)((x20 - 16));
        loc_1401e34:
        x8 = (int64_t)(((int64_t)((x20 - x19)) >> 3));
        x9 = (int64_t)((x20 - x19));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_140220c;
            x22 = (int64_t)((x19 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_1402434(x19, (x19 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, (x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                auto v7_2 = *(int32_t*)((char*)(*(int64_t*)((x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)))) + 0x48);
                x0 = (int64_t)(call_7_1);
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)(*(int64_t*)(x21));
                x9 = (int64_t)(*(int64_t*)((x22 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8))));
                x23 = (int64_t)((x19 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8)));
                x24 = (int64_t)((x22 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8)));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(v7_2))) goto loc_1401fd8;
                *(int64_t*)(x24) = x8;
                *(int64_t*)(x21) = x9;
                x8 = (int64_t)(*(int64_t*)(x24));
                x9 = (int64_t)(*(int64_t*)(x22));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) goto loc_1401f8c;
                *(int64_t*)(x22) = x8;
                *(int64_t*)(x24) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x23));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) goto loc_1401fcc;
                *(int64_t*)(x23) = x8;
                *(int64_t*)(x22) = x9;
                x8 = (int64_t)(*(int64_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x19));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) goto loc_1401fd4;
                *(int64_t*)(x19) = x8;
                *(int64_t*)(x23) = x9;
                x0 = (int64_t)((((int32_t)x0) + 4));
                goto loc_1401fd8;
            }
            x8 = (int64_t)(*(int64_t*)(x19));
            x9 = (int64_t)(*(int64_t*)(x22));
            x10 = (int64_t)(*(int64_t*)(x21));
            x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x48));
            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x48));
            x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x48));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) {
                if (((int32_t)x13) >= ((int32_t)x12)) goto loc_1401f94;
                *(int64_t*)(x19) = x10;
                *(int64_t*)(x21) = x8;
                x0 = 1;
                goto loc_1401fd8;
            }
            if (((int32_t)x13) < ((int32_t)x12)) {
                *(int64_t*)(x22) = x10;
                *(int64_t*)(x21) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x19));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) goto loc_1401fc4;
                *(int64_t*)(x19) = x8;
                *(int64_t*)(x22) = x9;
                loc_1401fb4:
                x0 = 2;
                goto loc_1401fd8;
            }
            x0 = 0;
            loc_1401fd8:
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x48));
            x10 = (int64_t)(*(int64_t*)(x19));
            x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x48));
            if (((int32_t)(x9)) < ((int32_t)(x11))) {
                x8 = (int64_t)(x21);
            } else {
                x8 = (int64_t)(x28);
                if (x19 == x8) goto loc_1402104;
                loc_1402004: // loop header
                x12 = (int64_t)(*(int64_t*)(x8));
                if (((int32_t)(*(int32_t*)((char*)(x12) + 0x48))) >= ((int32_t)x11)) {
                    x8 = (int64_t)((x8 - 8));
                    if (x19 != x8) goto loc_1402004;
                    goto loc_1402104;
                }
                *(int64_t*)(x19) = x12;
                *(int64_t*)(x8) = x10;
                x0 = (int64_t)((((int32_t)x0) + 1));
            }
            x23 = (int64_t)((x19 + 8));
            if ((uint64_t)(x23) >= (uint64_t)(x8)) {
                if (x23 != x22) goto loc_14020a0;
                goto loc_14020c4;
            }
            loc_140205c:
            x9 = (int64_t)((x23 - 8));
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x48));
            do {
                int64_t prev_x9_38 = x9;
                x9 = (int64_t)((x9 + 0x8));
                x11 = (int64_t)(*(int64_t*)((prev_x9_38 + 0x8)));
            } while (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x48))) < ((int32_t)x10));
            x23 = (int64_t)((x9 + 8));
            do {
                int64_t prev_x8_40 = x8;
                x8 = (int64_t)((x8 - 0x8));
                x12 = (int64_t)(*(int64_t*)((prev_x8_40 - 0x8)));
            } while (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x48))) >= ((int32_t)x10));
            if ((uint64_t)(x9) <= (uint64_t)(x8)) goto loc_1402048;
            x23 = (int64_t)(x9);
            if (x23 != x22) {
                loc_14020a0:
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x23));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
                    *(int64_t*)(x23) = x8;
                    *(int64_t*)(x22) = x9;
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_14020c4:
            if (((int32_t)x0) == 0) {
                auto call_46_1 = sub_140258c(x19, x23);
                auto call_46_2 = sub_140258c((x23 + 8), x20);
                x0 = (int64_t)(call_46_2);
                x22 = (int64_t)((x23 + 8));
                x24 = (int64_t)(((int32_t)(call_46_1)));
                if (((x0) & 1) != 0) goto loc_14021b8;
                if ((((int32_t)x24) & 1) != 0) goto loc_14021c8;
            }
            if ((x23 - x19) < (x20 - x23)) goto loc_1401e24;
            goto loc_1401e08;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c40ca4) + (x8 << 2)) + g_data_0x1c40ca4)))))) { // jump table @ 0x1c40ca4
            case 0: case 1: goto loc_14022e4;
            case 2: goto loc_14021e8;
            case 3: goto loc_1402300;
            case 4: goto loc_1402330;
            default: goto loc_14022e4;
        }
        loc_14022e4: // loop header
        return x0;
        loc_1401e08: // loop header
        auto call_1_1 = sub_1401dd4((x23 + 8), x20);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x23);
        goto loc_1401e18;
        loc_1401e24: // loop header
        auto call_3_1 = sub_1401dd4(x19, x23);
        x0 = (int64_t)(call_3_1);
        x19 = (int64_t)((x23 + 8));
        goto loc_1401e34;
        loc_1401f8c:
        x0 = (int64_t)((((int32_t)x0) + 1));
        goto loc_1401fd8;
        loc_1401f94:
        *(int64_t*)(x19) = x9;
        *(int64_t*)(x22) = x8;
        x9 = (int64_t)(*(int64_t*)(x21));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) < ((int32_t)x11)) {
            *(int64_t*)(x22) = x9;
            *(int64_t*)(x21) = x8;
            goto loc_1401fb4;
        }
        loc_1401fc4:
        x0 = 1;
        goto loc_1401fd8;
        loc_1401fcc:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_1401fd8;
        loc_1401fd4:
        x0 = (int64_t)((((int32_t)x0) + 3));
        goto loc_1401fd8;
        loc_1402048: // loop header
        *(int64_t*)(x9) = x12;
        *(int64_t*)(x8) = x11;
        x0 = (int64_t)((((int32_t)x0) + 1));
        x22 = (int64_t)(((x22 == x9) ? x8 : x22));
        goto loc_140205c;
        loc_1402104:
        x8 = (int64_t)((x19 + 8));
        x10 = (int64_t)(*(int64_t*)(x21));
        if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x48)))) {
            if (x8 == x21) goto loc_14022e4;
            x8 = (int64_t)((x19 + 16));
            loc_1402124: // loop header
            x11 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x11) + 0x48)))) {
                x8 = (int64_t)((x8 + 8));
                if (x20 != x8) goto loc_1402124;
                goto loc_14022e4;
            }
            *(int64_t*)((char*)(x8) - 0x8) = x10;
            *(int64_t*)(x21) = x11;
        }
        if (x8 == x21) {
        } else {
            loc_1402160:
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x48));
            do {
                bool cond_61 = (((int32_t)x10) >= ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x48))));
                int64_t prev_x8_61 = x8;
                x8 = (int64_t)((x8 + 0x8));
                x9 = (int64_t)(*(int64_t*)(prev_x8_61));
            } while (cond_61);
            x11 = (int64_t)((x8 - 8));
            do {
                x12 = (int64_t)(*(int64_t*)((x21 - 0x8)));
                x21 = (int64_t)((x21 - 0x8));
            } while (((int32_t)x10) < ((int32_t)(*(int32_t*)((char*)(x12) + 0x48))));
            if ((uint64_t)(x11) < (uint64_t)(x21)) goto loc_1402158;
            x8 = 4;
            x19 = (int64_t)(x11);
            loc_140219c: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((((int32_t)x26) << (((int32_t)x8) & 31)))) & ((int32_t)x27)) != 0) goto loc_1401e18;
            }
        }
        goto loc_14022e4;
        loc_1402158: // loop header
        *(int64_t*)((char*)(x8) - 0x8) = x12;
        *(int64_t*)(x21) = x9;
        goto loc_1402160;
        loc_14021b8:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? ((int32_t)x26) : (((int32_t)x26) + 1)));
        x20 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x20 : x23));
        goto loc_140219c;
        loc_14021c8:
        x8 = 2;
        x19 = (int64_t)(x22);
        goto loc_140219c;
        loc_14021e8:
        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
            *(int64_t*)(x19) = x8;
            *(int64_t*)((char*)(x20) - 0x8) = x9;
        }
        goto loc_14022e4;
        loc_140220c:
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x48));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x48));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x48));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
            if (((int32_t)x12) >= ((int32_t)x13)) goto loc_1402254;
            *(int64_t*)(x19) = x10;
            goto loc_1402264;
        }
        if (((int32_t)x12) < ((int32_t)x13)) {
            *(int64_t*)((char*)(x19) + 0x8) = x10;
            *(int64_t*)((char*)(x19) + 0x10) = x8;
            if (((int32_t)x12) >= ((int32_t)x11)) goto loc_1402274;
            *(int64_t*)(x19) = x10;
            *(int64_t*)((char*)(x19) + 0x8) = x9;
            goto loc_1402274;
        }
        loc_1402270:
        x8 = (int64_t)(x10);
        loc_1402274:
        x9 = (int64_t)((x19 + 24));
        if (x9 != x20) {
            x10 = 0;
            loc_1402294:
            x11 = (int64_t)(*(int64_t*)(x9));
            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x48));
            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) {
                x8 = (int64_t)(x10);
                loc_14022ac: // loop header
                *(int64_t*)((char*)((x19 + x8)) + 0x18) = *(int64_t*)((char*)((x19 + x8)) + 0x10);
                x13 = (int64_t)((x19 + x8));
                if (x8 != -16) {
                    x8 = (int64_t)((x8 - 8));
                    if (((int32_t)x12) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x13) + 0x8)) + 0x48)))) goto loc_14022ac;
                }
                *(int64_t*)((char*)(x13) + 0x10) = x11;
            }
            x11 = (int64_t)((x9 + 8));
            if (x11 != x20) goto loc_1402288;
        }
        goto loc_14022e4;
        loc_1402254:
        *(int64_t*)(x19) = x8;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        if (((int32_t)x12) < ((int32_t)x11)) {
            *(int64_t*)((char*)(x19) + 0x8) = x10;
            loc_1402264:
            *(int64_t*)((char*)(x19) + 0x10) = x9;
            x8 = (int64_t)(x9);
            goto loc_1402274;
        }
        goto loc_1402270;
        loc_1402288: // loop header
        x8 = (int64_t)(*(int64_t*)(x9));
        x9 = (int64_t)(x11);
        x10 = (int64_t)((x10 + 8));
        goto loc_1402294;
        loc_1402300:
        x8 = (int64_t)(*(int64_t*)(x19));
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x48));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x48));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x48));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) {
            if (((int32_t)x13) >= ((int32_t)x12)) goto loc_1402414;
            *(int64_t*)(x19) = x10;
            *(int64_t*)((char*)(x20) - 0x8) = x8;
            goto loc_14022e4;
        }
        if (((int32_t)x13) >= ((int32_t)x12)) goto loc_14022e4;
        *(int64_t*)((char*)(x19) + 0x8) = x10;
        *(int64_t*)((char*)(x20) - 0x8) = x9;
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) goto loc_14022e4;
        *(int64_t*)(x19) = x8;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        goto loc_14022e4;
        loc_1402330:
        return sub_1402434(x19, (x19 + 8), (x19 + 16), x21);
        loc_1402414:
        *(int64_t*)(x19) = x9;
        *(int64_t*)((char*)(x19) + 0x8) = x8;
        x9 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) >= ((int32_t)x11)) goto loc_14022e4;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        *(int64_t*)((char*)(x20) - 0x8) = x8;
        goto loc_14022e4;
        // 0x1401dd4..0x1402434: 408 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 108 basic blocks (1 unwind)
    }

    // helper @ 0x1402434 (344 bytes, 86 instructions, role=helper_d6, classCallers=55)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1402434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int32_t*)((*(int64_t*)(arg0) + 0x48)));
        x9 = (int64_t)(*(int64_t*)(arg2));
        x10 = (int64_t)((*(int64_t*)(arg0) + 0x48));
        x11 = (int64_t)(*(int64_t*)(arg0));
        x12 = (int64_t)(*(int64_t*)(arg1));
        x13 = (int64_t)((*(int64_t*)(arg1) + 0x48));
        x14 = (int64_t)((*(int64_t*)(arg2) + 0x48));
        x15 = (int64_t)(*(int32_t*)((*(int64_t*)(arg1) + 0x48)));
        x16 = (int64_t)(*(int32_t*)((*(int64_t*)(arg2) + 0x48)));
        if (((int32_t)(*(int32_t*)((*(int64_t*)(x1) + 0x48)))) < ((int32_t)(*(int32_t*)((*(int64_t*)(x0) + 0x48))))) {
            if (((int32_t)x16) >= ((int32_t)x15)) goto loc_14024b8;
            *(int64_t*)(x0) = x9;
            *(int64_t*)(x2) = x11;
            x8 = 1;
            goto loc_14024e0;
        }
        if (((int32_t)x16) < ((int32_t)x15)) {
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x12;
            x8 = (int64_t)(*(int64_t*)(x1));
            x9 = (int64_t)(*(int64_t*)(x0));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) goto loc_14024f4;
            *(int64_t*)(x0) = x8;
            *(int64_t*)(x1) = x9;
            x8 = 2;
            x9 = (int64_t)(*(int64_t*)(x2));
            x10 = (int64_t)((*(int64_t*)(x2) + 72));
            goto loc_140250c;
        }
        x8 = 0;
        x10 = (int64_t)(x14);
        loc_140250c:
        x11 = (int64_t)(*(int64_t*)(x3));
        if (((int32_t)(*(int32_t*)((char*)(x11) + 0x48))) < ((int32_t)(*(int32_t*)(x10)))) {
            *(int64_t*)(x2) = x11;
            *(int64_t*)(x3) = x9;
            x9 = (int64_t)(*(int64_t*)(x2));
            x10 = (int64_t)(*(int64_t*)(x1));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x48)))) {
                return ((int32_t)((((int32_t)x8) + 1)));
            }
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x10;
            x9 = (int64_t)(*(int64_t*)(x1));
            x10 = (int64_t)(*(int64_t*)(x0));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x48)))) {
                return ((int32_t)((((int32_t)x8) + 2)));
            }
            *(int64_t*)(x0) = x9;
            *(int64_t*)(x1) = x10;
            x8 = (int64_t)((((int32_t)x8) + 3));
        }
        return ((int32_t)x8);
        loc_14024b8:
        *(int64_t*)(x0) = x12;
        *(int64_t*)(x1) = x11;
        x9 = (int64_t)(*(int64_t*)(x2));
        x12 = (int64_t)((*(int64_t*)(x2) + 0x48));
        if (((int32_t)(*(int32_t*)((x9 + 0x48)))) < ((int32_t)x8)) {
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x11;
            x8 = 2;
            loc_14024e0:
            x9 = (int64_t)(x11);
            goto loc_140250c;
        }
        x8 = 1;
        x10 = (int64_t)(x12);
        goto loc_140250c;
        loc_14024f4:
        x8 = 1;
        x9 = (int64_t)(x12);
        x10 = (int64_t)(x13);
        goto loc_140250c;
        // 0x1402434..0x140258c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x140258c (660 bytes, 165 instructions, role=helper_d6, classCallers=55)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_140258c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c40cbc) + (x8 << 2)) + g_data_0x1c40cbc)))))) { // jump table @ 0x1c40cbc
                case 0: case 1: goto loc_140280c;
                case 2: goto loc_14025d0;
                case 3: goto loc_14025f4;
                case 4: goto loc_1402650;
                case 5: goto loc_1402668;
                default: goto loc_1402624;
            }
            loc_140280c:
            return x0;
        }
        loc_1402624:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x48));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x48));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x48));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
            if (((int32_t)x12) >= ((int32_t)x13)) goto loc_140275c;
            *(int64_t*)(arg0) = x10;
            goto loc_140276c;
        }
        if (((int32_t)x12) < ((int32_t)x13)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (((int32_t)x12) >= ((int32_t)x11)) goto loc_140277c;
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            goto loc_140277c;
        }
        loc_1402778:
        x8 = (int64_t)(x10);
        loc_140277c:
        x9 = (int64_t)((arg0 + 24));
        if (x9 != arg1) {
            x10 = 0;
            x11 = 0;
            loc_14027a0:
            x12 = (int64_t)(*(int64_t*)(x9));
            x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x48));
            if (((int32_t)(*(int32_t*)((char*)(x12) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) {
                x14 = (int64_t)(x10);
                loc_14027b8: // loop header
                *(int64_t*)((char*)((arg0 + x14)) + 0x18) = *(int64_t*)((char*)((arg0 + x14)) + 0x10);
                x8 = (int64_t)((arg0 + x14));
                if (x14 != -16) {
                    x14 = (int64_t)((x14 - 8));
                    if (((int32_t)x13) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x48)))) goto loc_14027b8;
                }
                *(int64_t*)((char*)(x8) + 0x10) = x12;
                x0 = (int64_t)(((x9 + 8) == arg1));
                x11 = (int64_t)((((int32_t)x11) + 1));
                if (((int32_t)(x11)) == 8) goto loc_140280c;
            }
            x12 = (int64_t)((x9 + 8));
            if (x12 != arg1) goto loc_1402794;
        }
        loc_1402808:
        x0 = 1;
        goto loc_140280c;
        loc_14025d0:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg1) - 0x8) = x9;
        }
        goto loc_1402808;
        loc_14025f4:
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x48));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x48));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) - 0x8)) + 0x48));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) {
            if (((int32_t)x13) >= ((int32_t)x12)) goto loc_140273c;
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
            goto loc_1402808;
        }
        if (((int32_t)x13) < ((int32_t)x12)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg1) - 0x8) = x9;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg0));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
            }
        }
        goto loc_1402808;
        loc_1402650:
        sub_1402434(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8));
        goto loc_1402808;
        loc_1402668:
        sub_1402434(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24));
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x21 = (int64_t)((arg0 + 8));
        x22 = (int64_t)((arg0 + 16));
        x23 = (int64_t)((arg0 + 24));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
            *(int64_t*)(x23) = x8;
            *(int64_t*)((char*)(arg1) - 0x8) = x9;
            x8 = (int64_t)(*(int64_t*)(x23));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x48));
            x10 = (int64_t)(*(int64_t*)(x22));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x10) + 0x48)))) {
                *(int64_t*)(x22) = x8;
                *(int64_t*)(x23) = x10;
                x10 = (int64_t)(*(int64_t*)(x21));
                if (((int32_t)x9) < ((int32_t)(*(int32_t*)((char*)(x10) + 0x48)))) {
                    *(int64_t*)((char*)(arg0) + 0x8) = x8;
                    *(int64_t*)((char*)(arg0) + 0x10) = x10;
                    x11 = (int64_t)(*(int64_t*)(arg0));
                    if (((int32_t)x9) < ((int32_t)(*(int32_t*)((char*)(x11) + 0x48)))) {
                        *(int64_t*)(arg0) = x8;
                        *(int64_t*)((char*)(arg0) + 0x8) = x11;
                    }
                }
            }
        }
        goto loc_1402808;
        loc_140273c:
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) < ((int32_t)x11)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
        }
        goto loc_1402808;
        loc_140275c:
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        if (((int32_t)x12) < ((int32_t)x11)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            loc_140276c:
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            x8 = (int64_t)(x9);
            goto loc_140277c;
        }
        goto loc_1402778;
        loc_1402794: // loop header
        x8 = (int64_t)(*(int64_t*)(x9));
        x9 = (int64_t)(x12);
        x10 = (int64_t)((x10 + 8));
        goto loc_14027a0;
        // 0x140258c..0x1402820: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (93 slots of 0x2378db0) ---
    //   [0] 0x5d64bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5d6560  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5d69cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5d6f64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x5d7be0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x5d7290  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x5daf1c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x5d8e44  own implementation (rendered above); introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x5d7c44  own implementation (rendered above); introduced by WorldMap_PinataHuntBar
};
