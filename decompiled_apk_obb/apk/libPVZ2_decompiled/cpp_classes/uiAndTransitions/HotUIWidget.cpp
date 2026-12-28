// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIWidget | VTable: 0x23aacf0 (103 virtual slots) | type_info 0x23ab030 | sizeof: 0x210 (528 bytes)
// C++ name: HotUIWidget
// Inheritance (RTTI primary bases): HotUIWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIWidget : public Sexy_Widget {
public:
    // Member Fields (27 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int32_t i32_44; // +0x44
    int32_t i32_48; // +0x48
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    bool m_anchorDirty; // +0xb6 (HotUIWidget :: bool, default=false)
    bool m_layoutDirty; // +0xb7 (HotUIWidget :: bool, default=true)
    uint64_t m_thisPtr; // +0xb8 (HotUIWidget :: RtWeakPtr<HotUIWidget>)
    uint64_t m_propertySheetPtr; // +0xc0 (HotUIWidget :: RtWeakPtr<HotUIWidgetProperties>)
    bool m_anchorDescriptorOverriden; // +0xc8 (HotUIWidget :: bool, default=false)
    int64_t m_anchorDescriptor; // +0xd0 (HotUIWidget :: AnchorDescriptor)
    uint8_t u8_e0; // +0xe0
    int64_t ptr_f0; // +0xf0
    uint8_t u8_100; // +0x100
    int64_t ptr_110; // +0x110
    uint64_t m_anchorParent; // +0x128 (HotUIWidget :: RtWeakPtr<HotUIWidget>)
    int64_t m_anchorChildren; // +0x130 (HotUIWidget :: std::vector<RtWeakPtr<HotUIWidget>>, default=[])
    int64_t m_anchorChildren_end; // +0x138 (HotUIWidget::m_anchorChildren.__end_ :: int64_t)
    bool m_resourceGroupsLoaded; // +0x148 (HotUIWidget :: bool, default=false)
    int64_t m_resourceGroups; // +0x150 (HotUIWidget :: std::vector<std::string>, default=[])
    int64_t m_resourceGroups_end; // +0x158 (HotUIWidget::m_resourceGroups.__end_ :: int64_t)
    float m_darkenBackgroundPct; // +0x168 (HotUIWidget :: float, default=0)
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_208; // +0x208

    // vtable[0] @ 0x8b9be8 (104 bytes, 26 instructions)
    // strings: ["HotUIWidget"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572db8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572db8) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("HotUIWidget", call_1_2, &HotUIWidget_construct_0x8b9c50);
            HotUIWidget_registerClass_0x8b9c90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572db8));
        }
        return x0;
        // 0x8b9be8..0x8b9c50: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8b9d58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8b9d58..0x8b9d60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x69d5cc (364 bytes, 91 instructions) - deleting destructor (calls operator delete)
    // strings: ["蛋"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_HotUIWidget;
        x8 = (int64_t)(&vtable_HotUIWidget);
        if (this->ptr_18 != 0) {
            this->vfunc_18(0, 1);
        }
        sub_8bad48(this);
        x20 = (int64_t)(this->m_resourceGroups);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_resourceGroups_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_resourceGroups);
                goto loc_69d654;
            }
            x0 = (int64_t)(x20);
            loc_69d654:
            this->m_resourceGroups_end = x20;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_anchorChildren);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_anchorChildren_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_anchorChildren);
                goto loc_69d690;
            }
            x0 = (int64_t)(x21);
            loc_69d690:
            this->m_anchorChildren_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_anchorParent);
        RtWeakPtr_Reset_0x14d9154((this + 288));
        if (((this->u8_100) & 1) != 0) {
            operator_delete@plt(this->ptr_110);
        }
        if (((this->u8_e0) & 1) != 0) {
            operator_delete@plt(this->ptr_f0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 216));
        RtWeakPtr_Reset_0x14d9154(&this->m_propertySheetPtr);
        RtWeakPtr_Reset_0x14d9154(&this->m_thisPtr);
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x69d5cc..0x69d738: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x8bdc68 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIWidget_vfunc_2_0x69d5cc(this);
        return operator_delete@plt(this);
        // 0x8bdc68..0x8bdc8c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x8bd8dc (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_WidgetContainer_vfunc_11_0x163e588(this);
        return sub_8bb01c(this);
        // 0x8bd8dc..0x8bd900: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x8bd900 (276 bytes, 69 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        Sexy_WidgetContainer_vfunc_12_0x163e78c(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_thisPtr);
        auto call_0_4 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_0_4) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_6_2);
        if (x20 != 0) {
            auto call_7_1 = sub_8bb01c(this);
            x0 = (int64_t)(call_7_1);
        }
        goto loc_8bd9c0;
        // 0x8bd900..0x8bda14: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // vtable[33] @ 0x8bda14 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8bb238(this);
        return this->vfunc_97() /* HotUIWidget::vfunc_97 */;
        // 0x8bda14..0x8bda40: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x8bda60 (340 bytes, 85 instructions)
    // floats: [255]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_6b0520(this);
        nzcv = arm64_fcmp_nzcv(this->m_darkenBackgroundPct, 0.0f); // 0x8bda94
        x21 = (int64_t)(call_0_1);
        if (this->m_darkenBackgroundPct > 0.0f) {
            sub_154e9ac(arg1);
            sub_153bc20(&local_8, 0, 0, 0, ((int32_t)((this->m_darkenBackgroundPct * 255.0f))), (this->m_darkenBackgroundPct * 255.0f), 255.0f);
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
            auto vcall_1_3 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
            auto v1_4 = (((int32_t)(*(int32_t*)((char*)(vcall_1_3) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(vcall_1_3) + 0x8))));
            auto v1_5 = ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1fa))) == 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(vcall_1_3) + 0x4))) + ((int32_t)(*(int32_t*)(vcall_1_3)))))) : 0);
            auto v1_6 = (((int32_t)(this->i32_50)) + (((int32_t)(((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1fa))) == 0) ? ((int32_t)(v1_4)) : 0))) << 1));
            sub_154ee28(arg1, (-((int32_t)(v1_5))), (-((int32_t)(((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1fa))) == 0) ? ((int32_t)(v1_4)) : 0)))), (((int32_t)(this->i32_4c)) + (((int32_t)(v1_5)) << 1)), v1_6);
            sub_154eb48(arg1);
        }
        auto vcall_2_1 = this->vfunc_93(arg1) /* HotUIWidget::vfunc_93 */;
        x0 = (int64_t)(vcall_2_1);
        if (this->ptr_1f8 == 0) {
            if (this->ptr_1e8 == 0) goto loc_8bdb68;
        }
        auto vcall_4_1 = ((auto(*)(...))(this->ptr_208))((this + 480), arg1, this);
        x0 = (int64_t)(vcall_4_1);
        loc_8bdb68:
        return x0;
        // 0x8bda60..0x8bdbb4: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[38] @ 0x8bda48 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_layoutDirty)) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb6))) == 0) goto loc_8bda5c;
        }
        return x0;
        loc_8bda5c:
        return Sexy_WidgetContainer_vfunc_38_0x163f75c();
        // 0x8bda48..0x8bda60: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x8bc26c (1836 bytes, 459 instructions)
    // strings: ["HotUIWidget"]
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_60 = 0, local_64 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_e4 = 0, local_e8 = 0, local_ec = 0;
        x19 = (int64_t)(this);
        if (((int32_t)(x19->m_anchorDirty)) != 0) {
            this->m_anchorDirty = 0;
            sub_8bc998(this, 0, /* sret_x8= */ &local_e0);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_e0);
            RtWeakPtr_Reset_0x14d9154(&local_e0);
            if (x21 == 0) goto loc_8bc330;
            x20 = (int64_t)(this->ptr_28);
            goto loc_8bc338;
        }
        x19 = 0;
        loc_8bc814:
        return ((int32_t)x19);
        loc_8bc330:
        x20 = (int64_t)(this->ptr_28);
        x21 = (int64_t)(this->ptr_28);
        loc_8bc338:
        this->i32_44 = 0;
        this->i32_48 = 0;
        x24 = (int64_t)(this->i32_48);
        x25 = (int64_t)(this->i32_44);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<HotUIWidget>((void*)(x20));
        }
        sub_155dfd0(&local_e0, 0, 0, 0, 0);
        x26 = (int64_t)(&local_e0);
        if (x20 != 0) {
            auto call_14_1 = sub_6b0520(x20);
            sub_73f390(&local_60, (call_14_1 + 256));
            sub_5b3490(&local_60, /* sret_x8= */ &local_50);
            *(__int128*)(x26) = *(__int128*)(&local_50);
            d0 = (double)(simd_add_2s(this->f64_44, *(double*)(&local_50))); // 0x8bc3f4
            this->f64_44 = d0;
            if (((local_c0) & 1) != 0) goto loc_8bc518;
            if (((local_a0) & 1) != 0) goto loc_8bc528;
            loc_8bc40c: // loop header
            if (((local_80) & 1) != 0) goto loc_8bc538;
            loc_8bc414: // loop header
            if (((local_60) & 1) != 0) {
                loc_8bc41c: // loop header
                operator_delete@plt(local_70);
            }
        }
        loc_8bc424: // loop header
        sub_8bc998(this, 0, /* sret_x8= */ &local_48);
        auto call_19_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_48);
        if (((call_19_2) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
            if (x22 != 0) {
                sub_8bc998(this, 0, /* sret_x8= */ &local_50);
                auto call_25_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_25_2, &local_50, /* sret_x8= */ &local_60);
                auto call_25_4 = RtWeakPtr_IsNull_0x14d926c(&local_60);
                x22 = (int64_t)(call_25_2);
                if (((call_25_4) & 1) != 0) goto loc_8bc54c;
                auto call_26_1 = RtWeakPtr_GetTableId_0x14d9178(&local_60);
                auto call_26_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_26_1)));
                x0 = (int64_t)(call_26_2);
                if (x0 == 0) goto loc_8bc54c;
                auto call_27_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_60);
                x22 = (int64_t)(call_27_1);
                goto loc_8bc550;
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_48);
        if (((int32_t)(this->m_anchorDescriptorOverriden)) == 0) {
            loc_8bc508: // loop header
            sub_6b0520(this);
        } else {
            loc_8bc664:
        }
        sub_655830(&local_60);
        auto v46_2 = ((((int32_t)(local_64)) == 0) ? ((int32_t)(((((int32_t)(local_60)) != 0) ? ((int32_t)(local_60)) : (0 + 1)))) : ((int32_t)(local_64)));
        auto call_46_3 = sub_8bcb00(this, x21, v46_2, &local_e0);
        *(double*)(&local_20) = call_46_3;
        *(double*)(&local_10) = d1;
        sub_155dfc8(&local_50);
        auto call_46_5 = sub_8bcb00(this, this, ((int32_t)(((((int32_t)(local_60)) != 0) ? ((int32_t)(local_60)) : (0 + 1)))), &local_50);
        d1 = (double)(simd_scvtf_2s(this->f64_44)); // 0x8bc6cc
        double fv46_6 = simd_pack_f32x2(((*(float*)(&local_20) - call_46_5) + simd_lane_f32(d1, 0)), ((*(float*)(&local_10) - s1) + simd_lane_f32(d1, 1)));
        d0 = (double)(simd_fcvtzs_2s(fv46_6)); // 0x8bc6d4
        this->f64_44 = d0;
        x8 = (int64_t)(local_88);
        if (((int32_t)(x8)) != 5) {
            if (((int32_t)x8) != 1) {
                s8 = (float)(0.0f);
                if (((int32_t)x8) != 0) goto loc_8bc73c;
                auto call_49_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)(&local_8c));
                d8 = (double)(call_49_1);
                goto loc_8bc73c;
            }
            auto v50_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x4c))) - ((int32_t)(local_e0))))) - ((int32_t)(local_e8)));
            s8 = (float)((*(float*)(&local_8c) * ((float)((int32_t)(((int32_t)(v50_1)))))));
            goto loc_8bc73c;
        }
        s8 = (float)(*(float*)(&local_8c));
        loc_8bc73c:
        x8 = (int64_t)(local_a8);
        if (((int32_t)(x8)) != 5) {
            if (((int32_t)x8) != 1) {
                s0 = (float)(0.0f);
                if (((int32_t)x8) != 0) goto loc_8bc798;
                auto call_55_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)(&local_ac));
                s0 = (float)(call_55_1);
                goto loc_8bc798;
            }
            auto v56_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) - ((int32_t)(local_e4))))) - ((int32_t)(local_ec)));
            s0 = (float)((*(float*)(&local_ac) * ((float)((int32_t)(((int32_t)(v56_1)))))));
            goto loc_8bc798;
        }
        s0 = (float)(*(float*)(&local_ac));
        loc_8bc798:
        s1 = (float)(simd_scvtf(this->f32_44)); // 0x8bc79c
        s2 = (float)(simd_scvtf(this->f32_48)); // 0x8bc7a0
        this->i32_44 = ((int32_t)(((int32_t)((s8 + s1)))));
        this->i32_48 = ((int32_t)(((int32_t)((s0 + s2)))));
        x8 = (int64_t)(((int32_t)((s0 + s2))));
        if (((int32_t)x25) == ((int32_t)(((int32_t)((s8 + s1)))))) {
            if (((int32_t)x24) == ((int32_t)x8)) {
                x19 = 0;
                goto loc_8bc7dc;
            }
        }
        sub_8bc154(this);
        x19 = 1;
        loc_8bc7dc:
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_60) + 80), /* sret_x8= */ &local_60);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_60) + 8), /* sret_x8= */ &local_60);
        goto loc_8bc814;
        loc_8bc518:
        operator_delete@plt(local_d0);
        if (((local_a0) & 1) == 0) goto loc_8bc40c;
        loc_8bc528:
        operator_delete@plt(local_b0);
        if (((local_80) & 1) == 0) goto loc_8bc414;
        loc_8bc538:
        operator_delete@plt(local_90);
        if (((local_60) & 1) != 0) goto loc_8bc41c;
        goto loc_8bc424;
        loc_8bc54c:
        x22 = 0;
        loc_8bc550:
        RtWeakPtr_Reset_0x14d9154(&local_60);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        if (x20 != x22) {
            sub_155dfc8(&local_60);
            *(__int128*)(x26) = *(__int128*)(&local_60);
            sub_8bc998(this, 0, /* sret_x8= */ &local_40);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_40);
            x22->vfunc_26(/* sret_x8= */ &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            this->vfunc_26(/* sret_x8= */ &local_60) /* Sexy::WidgetContainer::vfunc_26 */;
            x0 = (int64_t)(this->ptr_28);
            if (x0 != 0) {
                x0->vfunc_26(/* sret_x8= */ &local_38);
                local_60 = (int64_t)(local_38);
                x8 = (int64_t)(local_38);
                x9 = (int64_t)(((uint64_t)(local_38) >> 32));
            } else {
                x8 = (int64_t)(local_60);
                x9 = (int64_t)(local_64);
            }
            this->i32_44 = ((int32_t)((((int32_t)(local_50)) - ((int32_t)x8))));
            this->i32_48 = ((int32_t)((((int32_t)(local_54)) - ((int32_t)x9))));
        }
        if (((int32_t)(this->m_anchorDescriptorOverriden)) == 0) goto loc_8bc508;
        goto loc_8bc664;
        // 0x8bc26c..0x8bc998: 459 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 105 basic blocks (11 unwind)
    }

    // vtable[93] @ 0x69d36c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x69d36c..0x69d370: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x8bda40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8bda40..0x8bda48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x69d370 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x69d370..0x69d374: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x69d374 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x69d374..0x69d378: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[97] @ 0x69d378 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x69d378..0x69d37c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x69d37c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x69d37c..0x69d380: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x8bbf18 (552 bytes, 138 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0;
        double d1 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_88 = 0;
        sub_155dfc8(sret_x8);
        x22 = (int64_t)(this->ptr_10);
        x23 = (int64_t)((this + 8));
        if (x23 == x22) {
        } else {
            loc_8bbf6c: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if (x8 == 0) goto loc_8bbf60;
            if (this->ptr_10 != x22) {
                auto v5_1 = ((((int32_t)(*(int32_t*)((char*)(x8) + 0x44))) < ((int32_t)(*(int32_t*)(sret_x8)))) ? ((int32_t)(*(int32_t*)((char*)(x8) + 0x44))) : ((int32_t)(*(int32_t*)(sret_x8))));
                *(int32_t*)(sret_x8) = ((int32_t)(v5_1));
                auto v5_2 = ((((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4)))) ? ((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) : ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))));
                *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(v5_2));
                auto v5_3 = ((((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x8))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(x8) + 0x44))))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(x8) + 0x44)))))) : ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x8))));
                *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(v5_3));
                auto v5_4 = ((((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x50))) + ((int32_t)(*(int32_t*)((char*)(x8) + 0x48))))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x50))) + ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))))) : ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))));
                *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(v5_4));
                goto loc_8bbf60;
            }
            sub_155dfd0(&local_18, *(int32_t*)((char*)(x8) + 0x44), *(int32_t*)((char*)(x8) + 0x48), (((int32_t)(*(int32_t*)((char*)(x8) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(x8) + 0x44)))), (((int32_t)(*(int32_t*)((char*)(x8) + 0x50))) + ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))));
            *(__int128*)(sret_x8) = *(__int128*)(&local_18);
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x23 != x22) goto loc_8bbf6c;
        }
        do {
            auto call_7_1 = sub_6b0520(this);
            sub_73f390(&local_18, (call_7_1 + 256));
            auto call_7_3 = sub_5b3490(&local_18, /* sret_x8= */ &local_8);
            d1 = (double)(simd_sub_2s(*(double*)(sret_x8), *(double*)(&local_8))); // 0x8bc03c
            auto v7_4 = (((int32_t)((((int32_t)(local_10)) + ((int32_t)(std::bit_cast<uint32_t>(*(double*)(&local_8))))))) + ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x8))));
            *(double*)(sret_x8) = d1;
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(v7_4));
            *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))) + ((int32_t)(local_14)))));
            x0 = (int64_t)(call_7_3);
            if (((local_78) & 1) == 0) {
                if (((local_58) & 1) != 0) goto loc_8bc0ac;
                loc_8bc05c: // loop header
                if (((local_38) & 1) != 0) goto loc_8bc0bc;
                loc_8bc064: // loop header
                if (((local_18) & 1) != 0) {
                    loc_8bc06c: // loop header
                    auto call_11_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_11_1);
                }
                loc_8bc074: // loop header
                return x0;
            }
            auto call_14_1 = operator_delete@plt(local_88);
            x0 = (int64_t)(call_14_1);
            if (((local_58) & 1) == 0) goto loc_8bc05c;
            loc_8bc0ac:
            auto call_15_1 = operator_delete@plt(local_68);
            x0 = (int64_t)(call_15_1);
            if (((local_38) & 1) == 0) goto loc_8bc064;
            loc_8bc0bc:
            auto call_16_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_16_1);
            if (((local_18) & 1) != 0) goto loc_8bc06c;
            goto loc_8bc074;
            loc_8bbf60: // loop header
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        } while (x23 == x22);
        goto loc_8bbf6c;
        // 0x8bbf18..0x8bc140: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // vtable[100] @ 0x69d380 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x69d380..0x69d388: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[101] @ 0x69d388 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x69d388..0x69d390: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[102] @ 0x69d390 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x69d390..0x69d394: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x655830 (520 bytes, 130 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_655830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        sub_14d90fc((arg0 + 0x8), (arg1 + 0x8));
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x10));
        x21 = (int64_t)((arg0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_6559c4;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_6558e0;
                goto loc_6558f0;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_6558e0:
            memcpy@plt(x25, x24, x23);
            loc_6558f0:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x28);
        x8 = (int64_t)((arg1 + 0x30));
        x23 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_6559cc;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_655974;
                goto loc_655984;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x24;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_15_1);
            loc_655974:
            memcpy@plt(x26, x25, x24);
            loc_655984:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg1) + 0x48);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 80));
        auto call_18_2 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
        return call_18_2;
        loc_6559c4:
        throw_length_error_0x5ac64c(arg0);
        loc_6559cc:
        throw_length_error_0x5ac64c(x23);
        // 0x655830..0x655a38: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // helper @ 0x69d394 (72 bytes, 18 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69d394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_Reset_0x14d9154((arg0 + 80));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x20));
        }
        return RtWeakPtr_Reset_0x14d9154((arg0 + 8));
        // 0x69d394..0x69d3dc: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x69d3dc (320 bytes, 80 instructions, role=shared_helper_d1, classCallers=33)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69d3dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_HotUIWidget;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0xb8));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 192));
        sub_63a8c0((arg0 + 208));
        auto call_0_5 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 296));
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(__int128*)((char*)(arg0) + 0x130) = 0.0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int32_t*)((char*)(arg0) + 0x1d4) = 0;
        *(__int128*)((char*)(arg0) + 0x170) = 0.0;
        *(__int128*)((char*)(arg0) + 0x180) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x190) = 0;
        *(__int128*)((arg0 + 436)) = 0.0;
        *(__int128*)((arg0 + 420)) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x200) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb7) = 1;
        *(uint8_t*)((char*)(arg0) + 0xb6) = 0;
        *(uint8_t*)((char*)(arg0) + 0xc8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e0) = &vtable_Sexy_Delegate2_Sexy_Graphics_HotUIWidget;
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int32_t*)((char*)(arg0) + 0x168) = 0;
        return call_0_5;
        // 0x69d3dc..0x69d51c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (4 unwind)
    }

    // helper @ 0x69d51c (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69d51c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_69d570;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_69d574;
        }
        return x0;
        loc_69d570:
        x0 = (int64_t)(x21);
        loc_69d574:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x69d51c..0x69d588: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x8b9b80 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto HotUIWidget_getRtClass_0x8b9b80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572db8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572db8) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("HotUIWidget", call_1_2, &HotUIWidget_construct_0x8b9c50);
            HotUIWidget_registerClass_0x8b9c90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572db8));
        }
        return x0;
        // 0x8b9b80..0x8b9be8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8b9c50 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto HotUIWidget_construct_0x8b9c50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(528);
        sub_69d3dc();
        return call_0_1;
        // 0x8b9c50..0x8b9c90: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8b9c90 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto HotUIWidget_registerClass_0x8b9c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIWidget";
                auto vcall_2_1 = x0->vfunc_5(sp, &HotUIWidget_buildSymbols_0x8b9d60, 528, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8b9c90..0x8b9d58: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8b9d60 (2288 bytes, 572 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto HotUIWidget_buildSymbols_0x8b9d60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572db8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xdb8) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("HotUIWidget", call_1_2, &HotUIWidget_construct_0x8b9c50);
            HotUIWidget_registerClass_0x8b9c90();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdb8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdb8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xdb8) = call_3_1;
            auto call_3_2 = Widget_getRtClass_0x14cba4c();
            call_3_1->vfunc_8("HotUIWidget", call_3_2, &HotUIWidget_construct_0x8b9c50);
            HotUIWidget_registerClass_0x8b9c90();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdb8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_50 = 12;
        local_60 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_50 = "m_layoutDirty";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 183, vcall_6_2);
        sso_50 = "m_anchorDirty";
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 182, vcall_8_1);
        local_30 = 0;
        local_38 = 0;
        local_30 = 18;
        local_40 = 0;
        local_10 = 44;
        std::string sso_30 = "m_thisPtr";
        std::string sso_10 = "RtWeakPtr<HotUIWidget>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<HotUIWidget>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_50);
        auto call_10_2 = sub_161b22c(arg0, &local_50);
        auto vcall_10_3 = arg0->vfunc_10(3, call_10_2, 0);
        x21 = (int64_t)(vcall_10_3);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x24))(arg0, arg1, &sso_30, 184, x21);
        sso_30 = "m_propertySheetPtr";
        local_10 = 0;
        local_20 = 0;
        auto call_16_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_16_1);
        *(uint8_t*)((char*)(call_16_1) + 0x20) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_16_1) = *(__int128*)("RtWeakPtr<HotUIWidgetProperties>");
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<HotUIWidgetProperties>") + 0x10);
        sub_161b388(&local_10, /* sret_x8= */ &local_50);
        auto call_16_3 = sub_161b22c(arg0, &local_50);
        auto vcall_16_4 = arg0->vfunc_10(3, call_16_3, 0);
        x21 = (int64_t)(vcall_16_4);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x24))(arg0, arg1, &sso_30, 192, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_22_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_22_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_22_1) + 0xb) = *(__int128*)((char*)("m_anchorDescriptorOverriden") + 0xb);
        *(__int128*)(call_22_1) = *(__int128*)("m_anchorDescriptorOverriden");
        *(uint8_t*)((char*)(call_22_1) + 0x1b) = 0;
        auto vcall_22_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_50, 200, vcall_22_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "m_anchorDescriptor";
        local_50 = 36;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sso_30 = "AnchorDescriptor";
        auto call_24_1 = sub_161b22c(arg0, &sso_30);
        arg0->vfunc_13(arg1, &local_50, 208, call_24_1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_30 = 28;
        local_10 = 44;
        sso_30 = "m_anchorParent";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_50);
        auto call_28_2 = sub_161b22c(arg0, &local_50);
        auto vcall_28_3 = arg0->vfunc_10(3, call_28_2, 0);
        x21 = (int64_t)(vcall_28_3);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x24))(arg0, arg1, &sso_30, 296, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_50 = "m_anchorChildren";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_34_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_34_1);
        *(uint8_t*)((char*)(call_34_1) + 0x22) = 62;
        *(uint16_t*)((char*)(call_34_1) + 0x20) = 15988;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_34_1) = *(__int128*)("std::vector<RtWeakPtr<HotUIWidget>>");
        *(__int128*)((char*)(call_34_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<HotUIWidget>>") + 0x10);
        *(uint8_t*)((char*)(call_34_1) + 0x23) = 0;
        auto call_34_2 = sub_8be668(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 304, call_34_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_resourceGroupsLoaded";
        auto vcall_38_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 328, vcall_38_1);
        sso_50 = "m_resourceGroups";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_40_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_40_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_40_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_40_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_40_1) + 0x18) = 0;
        auto call_40_2 = sub_5c2ba8(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 336, call_40_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_darkenBackgroundPct";
        auto vcall_44_1 = arg0->vfunc_7(8, 4);
        auto vcall_44_2 = arg0->vfunc_13(arg1, &sso_50, 360, vcall_44_1);
        x0 = (int64_t)(vcall_44_2);
        return x0;
        // 0x8b9d60..0x8ba650: 572 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 80 basic blocks (13 unwind)
    }

    // helper @ 0x8bad48 (128 bytes, 32 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bad48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x148))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x148) = 0;
            if (*(int64_t*)((char*)(arg0) + 0x158) != *(int64_t*)((char*)(arg0) + 0x150)) {
                auto call_2_1 = sub_957370(*(int64_t*)(0x2593760), (arg0 + 336));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
                if (x8 != x20) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            auto call_5_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            x0 = (int64_t)(call_5_1);
                        }
                        x8 = (int64_t)(x21);
                    } while (x20 != x8);
                }
                *(int64_t*)((char*)(arg0) + 0x158) = x20;
            }
        }
        return x0;
        // 0x8bad48..0x8badc8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x8bb238 (144 bytes, 36 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bb238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb7))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb6))) == 0) goto loc_8bb28c;
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 184));
        sub_5b35e8(sp);
        auto call_2_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_4);
        loc_8bb28c:
        return x0;
        // 0x8bb238..0x8bb2c8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8bc998 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto sub_8bc998(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        x0 = (int64_t)(this);
        if (((arg1) & 1) != 0) {
            auto call_1_1 = sub_6b0520();
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_1_3 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (call_1_1 + 488));
            x0 = (int64_t)(call_1_3);
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xc8))) != 0) {
            } else {
                sub_6b0520();
            }
            sub_655830(sp);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (sp + 80));
            RtWeakPtr_Reset_0x14d9154((sp + 80));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto call_9_1 = RtWeakPtr_Reset_0x14d9154((sp + 8), /* sret_x8= */ sp);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x8bc998..0x8bcad8: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x8bcb00 (400 bytes, 100 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto sub_8bcb00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_6b0520();
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        *(__int128*)(&local_0) = *(__int128*)((char*)(vcall_0_2) + 0x20);
        double fv0_3 = *(double*)((char*)(((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x1fa))) != 0) ? (*(int64_t*)(0x2593760) + 1812) : sp)) + 0x8);
        auto v0_4 = ((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x1fa))) != 0) ? 0 : ((int32_t)(std::bit_cast<uint32_t>(*(__int128*)((char*)(vcall_0_2) + 0x20)))));
        auto v0_5 = ((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x1fa))) != 0) ? 0 : ((int32_t)(std::bit_cast<uint32_t>(*(float*)((char*)(vcall_0_2) + 0x24)))));
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)(v0_5);
        x9 = (int64_t)(v0_4);
        x19 = (int64_t)(((int32_t)(arg2)));
        d0 = (double)(fv0_3);
        if (arg1 != 0) {
            if (*(int64_t*)((char*)(arg1) + 0x20) != arg1) {
                d0 = (double)(simd_sub_2s(*(double*)((char*)(arg1) + 0x4c), *(double*)(arg3))); // 0x8bcba8
                d0 = (double)(simd_sub_2s(d0, *(double*)((char*)(arg3) + 0x8))); // 0x8bcbac
                x8 = 0;
                x9 = 0;
            }
        }
        x10 = (int64_t)((((int32_t)x19) - 2));
        if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(7)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb40f8) + (x10 << 2)) + g_data_0x1bb40f8)))))) { // jump table @ 0x1bb40f8
                case 0: goto loc_8bcbd0;
                case 1: goto loc_8bcc38;
                case 2: goto loc_8bcbec;
                case 3: goto loc_8bcc00;
                case 4: goto loc_8bcbe4;
                case 5: goto loc_8bcc2c;
                case 6: goto loc_8bcc44;
                case 7: goto loc_8bcc24;
                default: goto loc_8bcc5c;
            }
            loc_8bcbd0:
            auto v5_1 = ((((int32_t)(std::bit_cast<uint32_t>(s0))) >= 0) ? ((int32_t)(std::bit_cast<uint32_t>(s0))) : (((int32_t)(std::bit_cast<uint32_t>(s0))) + 1));
            x9 = (int64_t)((((int32_t)x9) + ((int32_t)(((int32_t)(v5_1))) >> 1)));
        }
        loc_8bcc5c:
        return ((float)((int32_t)x9));
        loc_8bcbe4:
        x9 = (int64_t)((((int32_t)x9) + ((int32_t)(std::bit_cast<uint32_t>(s0)))));
        loc_8bcbec:
        auto v7_1 = ((((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) >= 0) ? ((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) : (((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) + 1));
        x8 = (int64_t)((((int32_t)x8) + ((int32_t)(((int32_t)(v7_1))) >> 1)));
        goto loc_8bcc5c;
        loc_8bcc00:
        auto v8_1 = ((((int32_t)(std::bit_cast<uint32_t>(s0))) >= 0) ? ((int32_t)(std::bit_cast<uint32_t>(s0))) : (((int32_t)(std::bit_cast<uint32_t>(s0))) + 1));
        auto v8_2 = ((((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) >= 0) ? ((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) : (((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) + 1));
        x8 = (int64_t)((((int32_t)x8) + ((int32_t)(((int32_t)(v8_2))) >> 1)));
        x9 = (int64_t)((((int32_t)x9) + ((int32_t)(((int32_t)(v8_1))) >> 1)));
        goto loc_8bcc5c;
        loc_8bcc24:
        x9 = (int64_t)((((int32_t)x9) + ((int32_t)(std::bit_cast<uint32_t>(s0)))));
        loc_8bcc2c:
        x8 = (int64_t)((((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) + ((int32_t)x8)));
        goto loc_8bcc5c;
        loc_8bcc38:
        x9 = (int64_t)((((int32_t)x9) + ((int32_t)(std::bit_cast<uint32_t>(s0)))));
        goto loc_8bcc5c;
        loc_8bcc44:
        auto v12_1 = ((((int32_t)(std::bit_cast<uint32_t>(s0))) >= 0) ? ((int32_t)(std::bit_cast<uint32_t>(s0))) : (((int32_t)(std::bit_cast<uint32_t>(s0))) + 1));
        x8 = (int64_t)((((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) + ((int32_t)x8)));
        x9 = (int64_t)((((int32_t)x9) + ((int32_t)(((int32_t)(v12_1))) >> 1)));
        goto loc_8bcc5c;
        // 0x8bcb00..0x8bcc90: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x8be668 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8be668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_HotUIWidget;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x8be668..0x8be7a4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (103 slots of 0x23aacf0) ---
    //   [0] 0x8b9be8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8b9d58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x69d5cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8bdc68  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x8bd8dc  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [12] 0x8bd900  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [33] 0x8bda14  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x8bda60  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x8bda48  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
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
    //   [92] 0x8bc26c  own implementation (rendered above); introduced by HotUIWidget
    //   [93] 0x69d36c  own implementation (rendered above); introduced by HotUIWidget
    //   [94] 0x8bda40  own implementation (rendered above); introduced by HotUIWidget
    //   [95] 0x69d370  own implementation (rendered above); introduced by HotUIWidget
    //   [96] 0x69d374  own implementation (rendered above); introduced by HotUIWidget
    //   [97] 0x69d378  own implementation (rendered above); introduced by HotUIWidget
    //   [98] 0x69d37c  own implementation (rendered above); introduced by HotUIWidget
    //   [99] 0x8bbf18  own implementation (rendered above); introduced by HotUIWidget
    //   [100] 0x69d380  own implementation (rendered above); introduced by HotUIWidget
    //   [101] 0x69d388  own implementation (rendered above); introduced by HotUIWidget
    //   [102] 0x69d390  own implementation (rendered above); introduced by HotUIWidget
};
