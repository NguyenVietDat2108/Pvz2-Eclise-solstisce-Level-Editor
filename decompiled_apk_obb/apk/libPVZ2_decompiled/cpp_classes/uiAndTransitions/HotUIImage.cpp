// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIImage | VTable: 0x24d4bf0 (103 virtual slots) | type_info 0x24d4f30 | sizeof: 0x290 (656 bytes)
// C++ name: HotUIImage
// Inheritance (RTTI primary bases): HotUIImage -> HotUIWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIImage : public HotUIWidget {
public:
    // Member Fields (21 RtClass / accessed offsets):
    bool m_anchorDirty; // +0xb6 (HotUIWidget :: bool, default=false)
    bool m_layoutDirty; // +0xb7 (HotUIWidget :: bool, default=true)
    uint64_t m_thisPtr; // +0xb8 (HotUIWidget :: RtWeakPtr<HotUIWidget>)
    uint64_t m_propertySheetPtr; // +0xc0 (HotUIWidget :: RtWeakPtr<HotUIWidgetProperties>)
    bool m_anchorDescriptorOverriden; // +0xc8 (HotUIWidget :: bool, default=false)
    int64_t m_anchorDescriptor; // +0xd0 (HotUIWidget :: AnchorDescriptor)
    uint64_t m_anchorParent; // +0x128 (HotUIWidget :: RtWeakPtr<HotUIWidget>)
    int64_t m_anchorChildren; // +0x130 (HotUIWidget :: std::vector<RtWeakPtr<HotUIWidget>>, default=[])
    bool m_resourceGroupsLoaded; // +0x148 (HotUIWidget :: bool, default=false)
    int64_t m_resourceGroups; // +0x150 (HotUIWidget :: std::vector<std::string>, default=[])
    float m_darkenBackgroundPct; // +0x168 (HotUIWidget :: float, default=0)
    uint8_t u8_210; // +0x210
    uint8_t u8_228; // +0x228
    int64_t ptr_230; // +0x230
    int64_t ptr_238; // +0x238
    int64_t ptr_240; // +0x240
    int64_t ptr_248; // +0x248
    int64_t ptr_260; // +0x260
    int64_t ptr_268; // +0x268
    uint8_t u8_288; // +0x288
    int32_t i32_28c; // +0x28c

    // vtable[0] @ 0x142115c (104 bytes, 26 instructions)
    // strings: ["HotUIImage"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594518));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594518) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUIImage", call_1_2, &HotUIImage_construct_0x14211c4);
            HotUIImage_registerClass_0x1421204();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594518));
        }
        return x0;
        // 0x142115c..0x14211c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14212cc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14212cc..0x14212d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7fa2e8 (212 bytes, 53 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_HotUIImage;
        x21 = (int64_t)(this->ptr_260);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_268);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_260);
                goto loc_7fa340;
            }
            x0 = (int64_t)(x21);
            loc_7fa340:
            this->ptr_268 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 600));
        x20 = (int64_t)(this->ptr_240);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_248);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_240);
                goto loc_7fa390;
            }
            x0 = (int64_t)(x20);
            loc_7fa390:
            this->ptr_248 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_228) & 1) != 0) {
            operator_delete@plt(this->ptr_238);
        }
        return HotUIWidget_vfunc_2_0x69d5cc(this);
        // 0x7fa2e8..0x7fa3bc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1423bc8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIImage_vfunc_2_0x7fa2e8(this);
        return operator_delete@plt(this);
        // 0x1423bc8..0x1423bec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1423bac (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(sret_x8);
        if (((int32_t)(x0->u8_210)) != 0) {
            *(__int128*)(x8) = *(__int128*)((x0 + 532));
            return *(__int128*)((x0 + 532));
        }
        return Sexy_WidgetContainer_vfunc_9_0x163e4bc();
        // 0x1423bac..0x1423bc8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x1421980 (844 bytes, 211 instructions)
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_8 = 0;
        sub_154e9ac(arg1);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((this + 632));
        if (((int32_t)(this->u8_288)) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x6b05dc(g_data_0x25944e8, /* sret_x8= */ &local_20);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_20, /* sret_x8= */ &local_8);
            auto call_1_4 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            x22 = (int64_t)(call_1_1);
            if (((call_1_4) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x22 = (int64_t)(call_3_1);
                    goto loc_1421a34;
                }
            }
            x22 = 0;
            loc_1421a34:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (x22 != 0) {
                auto call_6_1 = sub_15341b4();
                auto vcall_6_2 = x22->vfunc_4(call_6_1);
                x22 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x22 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_7_2 = sub_1554b20(x21, x22);
            local_8 = 0;
            local_8 = 14;
            local_18 = 0;
            call_7_2->vfunc_7(&local_8, 1);
            x22 = (int64_t)(call_7_2);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            *(double*)(&local_18) = 5e-324;
            local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            auto vcall_9_1 = x22->vfunc_9(((char*)(&local_8) + 8), &local_20);
            local_18 = (int64_t)(((int32_t)(vcall_9_1)));
            x0 = (int64_t)(vcall_9_1);
            x2 = (int64_t)(local_1c);
            x21 = (int64_t)(((char*)(&local_8) + 8));
            if (((int32_t)(x2)) < ((int32_t)(x0))) {
                local_8->vfunc_10(x21);
                x0 = (int64_t)(local_18);
                x2 = (int64_t)(local_1c);
            }
            if (((int32_t)x2) < ((int32_t)x0)) {
                do {
                    sub_1421ccc(this, arg1);
                    x0 = (int64_t)(local_8);
                    x2 = (int64_t)(local_1c);
                    if (x0 != 0) {
                        x8 = (int64_t)(local_18);
                        if (((int32_t)x2) >= ((int32_t)(x8))) goto loc_1421b90;
                        x0->vfunc_11(x21);
                        local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) + 1))));
                        x0 = (int64_t)(local_8);
                        x2 = (int64_t)((((int32_t)(local_1c)) + 1));
                        if (x0 == 0) goto loc_1421bb4;
                        if (((int32_t)x2) < ((int32_t)(local_18))) goto loc_1421ba0;
                        goto loc_1421bb4;
                    }
                    local_1c = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
                    x2 = (int64_t)((((int32_t)x2) + 1));
                    loc_1421bb4:
                } while (((int32_t)x2) < ((int32_t)(local_18)));
            }
            x0 = (int64_t)(local_8);
            if (x0 == 0) goto loc_1421be8;
            x0->vfunc_12(x21);
            goto loc_1421be8;
        }
        sub_1421ccc(this, arg1);
        loc_1421be8:
        auto call_24_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_24_1);
        return x0;
        loc_1421b90:
        local_1c = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
        x2 = (int64_t)((((int32_t)x2) + 1));
        if (((int32_t)(x2)) < ((int32_t)x8)) {
            loc_1421ba0:
            x0->vfunc_10(x21);
            x2 = (int64_t)(local_1c);
        }
        goto loc_1421bb4;
        // 0x1421980..0x1421ccc: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 41 basic blocks (6 unwind)
    }

    // vtable[95] @ 0x1421874 (268 bytes, 67 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(this->u8_228);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_1421908;
            loc_14218a4: // loop header
            x0 = (int64_t)((this + 552));
            if ((((int32_t)x8) & 1) != 0) goto loc_14218c0;
            x8 = (int64_t)((x0 + 1));
            goto loc_14218c4;
        }
        if (this->ptr_230 != 0) goto loc_14218a4;
        loc_1421908:
        auto call_9_1 = sub_6b0520(this);
        this->i32_28c = ((int32_t)(*(int32_t*)((char*)(call_9_1) + 0x2dc)));
        auto call_9_2 = sub_d25ed8((call_9_1 + 736));
        *(__int128*)((this + 632)) = *(__int128*)(call_9_2);
        x0 = (int64_t)(call_9_2);
        return x0;
        loc_14218c0:
        x8 = (int64_t)(this->ptr_238);
        loc_14218c4:
        if (((int32_t)(*(uint8_t*)(x8))) != 36) {
            sub_5b3d24(/* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            sub_1421460(this, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        goto loc_1421908;
        // 0x1421874..0x1421980: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // vtable[96] @ 0x1421814 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_6b0520(this);
        auto call_0_2 = sub_8baa5c(this, (call_0_1 + 544), arg1);
        x0 = (int64_t)((this + 552));
        x8 = (int64_t)(call_0_2);
        if (x0 != x8) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x1421814..0x1421874: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x14237e0 (476 bytes, 119 instructions)
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        HotUIWidget_vfunc_99_0x8bbf18(this, /* sret_x8= */ sret_x8);
        auto call_0_2 = sub_6b0520(this);
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)(call_0_2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x58))) == 2) {
            *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(*(int32_t*)(sret_x8))) & ((int32_t)(((int32_t)(*(int32_t*)(sret_x8)))) >> 31))));
            auto call_1_1 = sub_1421744((this + 600));
            x0 = (int64_t)(call_1_1);
            x23 = (int64_t)((this + 600));
            s0 = (float)(0.0f);
            if (((x0) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x23);
                auto call_6_2 = sub_1523624(x22);
                x0 = (int64_t)(call_6_2);
                s0 = (float)(((float)((int32_t)(((int32_t)(call_6_2))))));
            }
            auto v7_1 = ((((int32_t)(*(int32_t*)(sret_x8))) > ((int32_t)(((int32_t)((s0 * this->f32_28c)))))) ? ((int32_t)(*(int32_t*)(sret_x8))) : ((int32_t)(((int32_t)((s0 * this->f32_28c))))));
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(v7_1));
        }
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x78))) == 2) {
            auto v9_1 = (((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))) & ((int32_t)(((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4)))) >> 31));
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(v9_1));
            auto call_9_2 = sub_1421744((this + 600));
            x0 = (int64_t)(call_9_2);
            x22 = (int64_t)((this + 600));
            s0 = (float)(0.0f);
            if (((x0) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x22);
                auto call_14_2 = sub_152362c(x21);
                x0 = (int64_t)(call_14_2);
                s0 = (float)(((float)((int32_t)(((int32_t)(call_14_2))))));
            }
            auto v15_1 = ((((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))) > ((int32_t)(((int32_t)((s0 * this->f32_28c)))))) ? ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))) : ((int32_t)(((int32_t)((s0 * this->f32_28c))))));
            *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(v15_1));
        }
        return x0;
        // 0x14237e0..0x14239bc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[100] @ 0x14239bc (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1421744((this + 600));
        x21 = (int64_t)((this + 600));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_6_2 = sub_1523624(x20);
        x0 = (int64_t)(((int32_t)((this->f32_28c * ((float)((int32_t)(((int32_t)(call_6_2)))))))));
        goto loc_1423a64;
        // 0x14239bc..0x1423aa4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[101] @ 0x1423aa4 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1421744((this + 600));
        x21 = (int64_t)((this + 600));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_6_2 = sub_152362c(x20);
        x0 = (int64_t)(((int32_t)((this->f32_28c * ((float)((int32_t)(((int32_t)(call_6_2)))))))));
        goto loc_1423b4c;
        // 0x1423aa4..0x1423b8c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7fa17c (364 bytes, 91 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7fa17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_69d3dc(arg0);
        *(uint8_t*)((char*)(arg0) + 0x210) = 0;
        *(int64_t*)(arg0) = &vtable_HotUIImage;
        *(__int128*)((arg0 + 532)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x250) = 0;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        *(int64_t*)((char*)(arg0) + 0x240) = 0;
        *(int64_t*)((char*)(arg0) + 0x238) = 0;
        *(__int128*)((arg0 + 552)) = 0.0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 600));
        *(int64_t*)((char*)(arg0) + 0x270) = 0;
        *(__int128*)((char*)(arg0) + 0x260) = 0.0;
        auto call_0_3 = sub_153bc90((arg0 + 632), 1);
        *(uint8_t*)((char*)(arg0) + 0x288) = 0;
        *(int32_t*)((char*)(arg0) + 0x28c) = 0x3f800000;
        return call_0_3;
        // 0x7fa17c..0x7fa2e8: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x8baa5c (56 bytes, 14 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8baa5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_65632c(arg2);
        return (((arg2 + 8) == call_0_1) ? arg1 : (call_0_1 + 56));
        // 0x8baa5c..0x8baa94: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14210f4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto HotUIImage_getRtClass_0x14210f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594518));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594518) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUIImage", call_1_2, &HotUIImage_construct_0x14211c4);
            HotUIImage_registerClass_0x1421204();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594518));
        }
        return x0;
        // 0x14210f4..0x142115c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14211c4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto HotUIImage_construct_0x14211c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(656);
        sub_7fa17c();
        return call_0_1;
        // 0x14211c4..0x1421204: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1421204 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto HotUIImage_registerClass_0x1421204(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIImage";
                auto vcall_2_1 = x0->vfunc_5(sp, &HotUIImage_buildSymbols_0x14212d4, 656, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1421204..0x14212cc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14212d4 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto HotUIImage_buildSymbols_0x14212d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2594518));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594518) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUIImage", call_1_2, &HotUIImage_construct_0x14211c4);
            HotUIImage_registerClass_0x1421204();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2594518));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2594518));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594518) = call_3_1;
            auto call_3_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_3_1->vfunc_8("HotUIImage", call_3_2, &HotUIImage_construct_0x14211c4);
            HotUIImage_registerClass_0x1421204();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2594518));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIWidget";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x14212d4..0x1421460: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1421ccc (504 bytes, 126 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto sub_1421ccc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = sub_1421744((this + 600));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((this + 600));
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_6b0520(this);
            sub_5b3490((call_1_1 + 592), /* sret_x8= */ &local_10);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_1_1) + 0x2d0), 0.0f); // 0x1421d28
            x22 = (int64_t)(call_1_1);
            if (*(float*)((char*)(x22) + 0x2d0) != 0.0f) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                sub_155dfc8(((char*)(&local_20) + 24));
                local_48 = 0;
                local_50 = 0;
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_8);
                local_28 = 0;
                local_30 = (int64_t)(*(int64_t*)((char*)(x22) + 0x218));
                *(__int128*)(((char*)(&local_20) + 24)) = *(__int128*)(&local_10);
                d0 = (double)(simd_add_2s(*(double*)(&local_10), *(double*)(&local_18))); // 0x1421d8c
                d0 = (double)(simd_neg_2s(d0)); // 0x1421d90
                *(double*)(&local_48) = *(double*)(&local_10);
                *(double*)(&local_50) = d0;
                RtWeakPtr_Reset_0x14d9154(&local_8, d0, *(double*)(&local_10), *(double*)(&local_18));
                sub_1421ec4(this, arg1, &local_20);
            } else {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                sub_155dfc8(((char*)(&local_20) + 24));
                local_48 = 0;
                local_50 = 0;
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, sp);
                local_28 = 0;
                local_30 = (int64_t)(*(int64_t*)((char*)(x22) + 0x218));
                *(__int128*)(((char*)(&local_20) + 24)) = *(__int128*)(&local_10);
                d0 = (double)(simd_add_2s(*(double*)(&local_10), *(double*)(&local_18))); // 0x1421e0c
                d0 = (double)(simd_neg_2s(d0)); // 0x1421e10
                *(double*)(&local_48) = *(double*)(&local_10);
                *(double*)(&local_50) = d0;
                RtWeakPtr_Reset_0x14d9154(sp, d0, *(double*)(&local_10), *(double*)(&local_18));
                sub_1421ec4(this, arg1, &local_20);
            }
            auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x1421ccc..0x1421ec4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (5 unwind)
    }

    // helper @ 0x1421ec4 (64 bytes, 16 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1421ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)("l") + (x8 << 2)) + "l")))))) { // jump table @ 0x1c41e7c
                case 0: goto loc_1421ee8;
                case 1: goto loc_1421ef0;
                case 2: goto loc_1421ef4;
                case 3: goto loc_1421ef8;
                case 4: goto loc_1421efc;
                case 5: goto loc_1421f00;
                default: goto loc_1421eec;
            }
            loc_1421ee8:
            return sub_1421fec();
        }
        loc_1421eec:
        return sub_142303c();
        loc_1421ef0:
        return sub_1422300();
        loc_1421ef4:
        return sub_1421f04();
        loc_1421ef8:
        return sub_1422418();
        loc_1421efc:
        return sub_14228f0();
        loc_1421f00:
        return sub_1422bf0();
        // 0x1421ec4..0x1421f04: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1421f04 (232 bytes, 58 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1421f04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        d0 = (double)(simd_add_2s(*(double*)((char*)(arg2) + 0x30), *(double*)((char*)(arg0) + 0x4c))); // 0x1421f38
        *(double*)(&local_8) = d0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0, d0, *(double*)((char*)(arg2) + 0x30));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg2, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_1421f90;
            }
        }
        x20 = 0;
        loc_1421f90:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_4_2 = sub_155e654(arg1, sp, x20, 1.0f);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x1421f04..0x1421fec: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1421fec (788 bytes, 197 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1421fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x14));
        x22 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x14)))) <= (uint64_t)(7)) {
            if ((((int32_t)((1 << (((int32_t)x21) & 31)))) & 250) != 0) {
                s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x142204c
                s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x30))); // 0x1422050
                *(float*)(&local_34) = ((*(float*)((char*)(arg0) + 0x28c) * s0) + s1);
                s4 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x34))); // 0x1422068
                s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x1422070
                *(float*)(&local_30) = ((*(float*)((char*)(arg0) + 0x28c) * s1) + s4);
                s2 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x28))); // 0x1422090
                s3 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x2c))); // 0x1422094
                *(float*)(&local_28) = (((s1 - (*(float*)((char*)(arg0) + 0x28c) * s1)) * 0.5f) + s3);
                *(float*)(&local_2c) = (((s0 - (*(float*)((char*)(arg0) + 0x28c) * s0)) * 0.5f) + s2);
                RtWeakPtr_InitNull_0x14d90dc(&local_20, (((s0 - (*(float*)((char*)(arg0) + 0x28c) * s0)) * 0.5f) + s2), (((s1 - (*(float*)((char*)(arg0) + 0x28c) * s1)) * 0.5f) + s3), s2, s3);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg2);
                sub_1423424(arg0, ((int32_t)x21), &local_20, &local_34, &local_30, &local_2c, &local_28);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x21 = (int64_t)RtWeakPtr_Resolve(arg2);
                auto call_6_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_2, arg2, /* sret_x8= */ &local_10);
                auto call_6_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                int64_t prev_x21_6 = x21;
                x21 = (int64_t)(call_6_2);
                x22 = (int64_t)(*(int32_t*)((char*)(prev_x21_6) + 0x48));
                if (((call_6_4) & 1) == 0) {
                    auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_7_1)));
                    x0 = (int64_t)(call_7_2);
                    if (x0 != 0) {
                        auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                        x21 = (int64_t)(call_8_1);
                        goto loc_1422180;
                    }
                }
                x21 = 0;
                loc_1422180:
                RtWeakPtr_Reset_0x14d9154(&local_10);
                local_10 = 0;
                x21 = (int64_t)RtWeakPtr_Resolve(arg2);
                auto call_14_2 = sub_15504b4(arg1, x20, sp, &local_10, 1, *(float*)(&local_2c), *(float*)(&local_28), *(float*)(&local_34), *(float*)(&local_30));
                x0 = (int64_t)(call_14_2);
                loc_1422220: // loop header
                return x0;
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_21_2 = sub_155029c(arg1, x21, *(int32_t*)((char*)(arg2) + 0x28), *(int32_t*)((char*)(arg2) + 0x2c), 1);
        x0 = (int64_t)(call_21_2);
        goto loc_1422220;
        // 0x1421fec..0x1422300: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0x1422300 (280 bytes, 70 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1422300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x14));
        x21 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 250) != 0) {
                loc_142234c: // loop header
                return x0;
            }
        }
        sub_14ce8dc(&local_10);
        sub_14ceae8(&local_10, *(float*)((char*)(arg0) + 0x28c), (-*(float*)((char*)(arg0) + 0x28c)));
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x28))); // 0x14223ec
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x2c))); // 0x14223f0
        auto call_8_2 = sub_1551518(arg1, x21, &local_10, s0, s1);
        x0 = (int64_t)(call_8_2);
        goto loc_142234c;
        // 0x1422300..0x1422418: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1422418 (1240 bytes, 310 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1422418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        d0 = (double)(simd_add_2s(*(double*)((char*)(arg2) + 0x30), *(double*)((char*)(arg0) + 0x4c))); // 0x1422458
        local_30 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
        *(double*)(&local_38) = d0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x27 = (int64_t)(arg1);
        x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(x21) + 0x8) != 0) {
            x21 = (int64_t)(*(int64_t*)(x28));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x28) + 0x8) - x21)) >> 3)) < (uint64_t)(9)) goto loc_142285c;
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, x21, /* sret_x8= */ &local_40);
            auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
            x20 = (int64_t)(call_2_1);
            if (((call_2_3) & 1) != 0) goto loc_1422530;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_1422530;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
            x20 = (int64_t)(call_4_1);
            goto loc_1422534;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_9_2 = sub_155e748(arg1, &local_30, x20);
        x0 = (int64_t)(call_9_2);
        loc_142285c:
        return x0;
        loc_1422530:
        x20 = 0;
        loc_1422534:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x28) + 8));
        x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x28) + 16));
        x23 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x28) + 24));
        x24 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x28) + 32));
        x25 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x28) + 40));
        auto call_31_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_31_2, (*(int64_t*)(x28) + 48), /* sret_x8= */ &local_40);
        auto call_31_4 = RtWeakPtr_IsNull_0x14d926c(&local_40);
        x26 = (int64_t)(call_31_2);
        if (((call_31_4) & 1) == 0) {
            auto call_32_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_32_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_32_1)));
            x0 = (int64_t)(call_32_2);
            if (x0 != 0) {
                RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                int64_t prev_x22_33 = x22;
                x22 = (int64_t)(x20);
                x23 = (int64_t)(x25);
                x25 = (int64_t)(prev_x22_33);
                goto loc_1422768;
            }
        }
        int64_t prev_x22_34 = x22;
        x22 = (int64_t)(x20);
        x23 = (int64_t)(x25);
        x25 = (int64_t)(prev_x22_34);
        loc_1422768:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x27 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x28) + 56));
        x28 = (int64_t)(call_39_2);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x28) + 64));
        auto call_44_2 = sub_155e9d4(x21, &local_30, x20, local_20, x22, local_28, x24);
        x0 = (int64_t)(call_44_2);
        goto loc_142285c;
        // 0x1422418..0x14228f0: 310 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 67 basic blocks (18 unwind)
    }

    // helper @ 0x14228f0 (768 bytes, 192 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14228f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_c = 0;
        local_c = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        if (x8 != 0) {
            x23 = (int64_t)(*(int64_t*)(x8));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x8) + 0x8) - x23)) >> 3)) >= (uint64_t)(3)) goto loc_1422958;
        }
        x23 = (int64_t)(arg2);
        loc_1422958:
        x22 = (int64_t)RtWeakPtr_Resolve(x23);
        auto call_7_2 = sub_152362c(x22);
        local_c = (int64_t)(((int32_t)(call_7_2)));
        x0 = (int64_t)(call_7_2);
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x14));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 250) != 0) {
                local_c = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x34))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x50)))))));
            }
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != 0) {
            x21 = (int64_t)(*(int64_t*)(x22));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x22) + 0x8) - x21)) >> 3)) < (uint64_t)(3)) goto loc_1422b8c;
            auto call_12_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_1, x21, /* sret_x8= */ &local_10);
            auto call_12_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_12_1);
            if (((call_12_3) & 1) != 0) goto loc_1422ab4;
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 == 0) goto loc_1422ab4;
            auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x20 = (int64_t)(call_14_1);
            goto loc_1422ab8;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_19_2 = sub_155dfe8(arg1, sp, x20);
        x0 = (int64_t)(call_19_2);
        loc_1422b8c:
        return x0;
        loc_1422ab4:
        x20 = 0;
        loc_1422ab8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x22) + 8));
        x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x22) + 16));
        auto call_29_2 = sub_155e3fc(arg1, sp, x20, x21, x22, 0);
        x0 = (int64_t)(call_29_2);
        goto loc_1422b8c;
        // 0x14228f0..0x1422bf0: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (8 unwind)
    }

    // helper @ 0x1422bf0 (1100 bytes, 275 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1422bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = 0;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (*(int64_t*)((char*)(x20) + 0x8) != 0) {
            x23 = (int64_t)(*(int64_t*)(x24));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x24) + 0x8) - x23)) >> 3)) >= (uint64_t)(3)) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, x23, /* sret_x8= */ &local_10);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x22 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_1422d00;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_1422d00;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_4_1);
                goto loc_1422d04;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_9_2 = sub_1523624(x22);
        x0 = (int64_t)(call_9_2);
        loc_1422de4:
        local_8 = (int64_t)(((int32_t)x0));
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x14));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 250) != 0) {
                local_8 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)))))));
            }
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != 0) {
            x21 = (int64_t)(*(int64_t*)(x22));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x22) + 0x8) - x21)) >> 3)) < (uint64_t)(3)) goto loc_1422fbc;
            auto call_25_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_25_1, x21, /* sret_x8= */ &local_10);
            auto call_25_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_25_1);
            if (((call_25_3) & 1) != 0) goto loc_1422ee4;
            auto call_26_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_26_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_26_1)));
            x0 = (int64_t)(call_26_2);
            if (x0 == 0) goto loc_1422ee4;
            auto call_27_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x20 = (int64_t)(call_27_1);
            goto loc_1422ee8;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_32_2 = sub_155e138(arg1, sp, x20);
        x0 = (int64_t)(call_32_2);
        loc_1422fbc:
        return x0;
        loc_1422d00:
        x22 = 0;
        loc_1422d04:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1523624(x22);
        x23 = (int64_t)(call_11_3);
        x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x24) + 8));
        sub_1523624(x23);
        x24 = (int64_t)(call_15_3);
        x23 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x24) + 16));
        auto call_19_2 = sub_1523624(x24);
        x0 = (int64_t)((((int32_t)((((int32_t)x23) + ((int32_t)x22)))) + ((int32_t)(call_19_2))));
        goto loc_1422de4;
        loc_1422ee4:
        x20 = 0;
        loc_1422ee8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x22) + 8));
        x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x22) + 16));
        auto call_42_2 = sub_155e28c(arg1, sp, x20, x21, x22, 0);
        x0 = (int64_t)(call_42_2);
        goto loc_1422fbc;
        // 0x1422bf0..0x142303c: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 61 basic blocks (14 unwind)
    }

    // helper @ 0x142303c (848 bytes, 212 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142303c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x14));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 250) != 0) {
                s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x14230a0
                s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x30))); // 0x14230a4
                *(float*)(&local_1c) = ((*(float*)((char*)(arg0) + 0x28c) * s0) + s1);
                s4 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x34))); // 0x14230bc
                s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x14230c4
                *(float*)(&local_18) = ((*(float*)((char*)(arg0) + 0x28c) * s1) + s4);
                s2 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x28))); // 0x14230e4
                s3 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x2c))); // 0x14230e8
                *(float*)(&local_10) = (((s1 - (*(float*)((char*)(arg0) + 0x28c) * s1)) * 0.5f) + s3);
                *(float*)(&local_14) = (((s0 - (*(float*)((char*)(arg0) + 0x28c) * s0)) * 0.5f) + s2);
                RtWeakPtr_InitNull_0x14d90dc(&local_8, (((s0 - (*(float*)((char*)(arg0) + 0x28c) * s0)) * 0.5f) + s2), (((s1 - (*(float*)((char*)(arg0) + 0x28c) * s1)) * 0.5f) + s3), s2, s3);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
                sub_1423424(arg0, ((int32_t)(*(int32_t*)((char*)(arg2) + 0x14))), sp, &local_1c, &local_18, &local_14, &local_10);
                RtWeakPtr_Reset_0x14d9154(sp);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg2) + 0x38), 0.0f); // 0x142314c
                if (*(float*)((char*)(arg2) + 0x38) != 0.0f) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_1550e7c(arg1, x21, ((int32_t)(*(float*)(&local_14))), ((int32_t)(*(float*)(&local_10))), ((int32_t)(*(float*)(&local_1c))), ((int32_t)(*(float*)(&local_18))), 0, ((double)(*(float*)((char*)(arg2) + 0x38))), *(float*)((char*)(arg2) + 0x3c), *(float*)((char*)(arg2) + 0x40), *(float*)(&local_10));
                    goto loc_1423260;
                }
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_15506a8(arg1, x20, ((int32_t)(*(float*)(&local_14))), ((int32_t)(*(float*)(&local_10))), ((int32_t)(*(float*)(&local_1c))), ((int32_t)(*(float*)(&local_18))), *(float*)(&local_14), *(float*)(&local_10), *(float*)(&local_1c), *(float*)(&local_18));
                loc_1423260:
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_13_1);
                loc_1423268: // loop header
                return x0;
            }
        }
        s8 = (float)(*(float*)((char*)(arg2) + 0x38));
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x14232f0
        x2 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x28));
        x3 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x2c));
        if (s8 != 0.0f) {
            auto call_21_1 = sub_1550d44(arg1, x21, x2, x3, ((int32_t)(*(float*)((char*)(arg2) + 0x3c))), ((int32_t)(*(float*)((char*)(arg2) + 0x40))), 0, ((double)(*(float*)((char*)(arg2) + 0x38))), *(float*)((char*)(arg2) + 0x3c), *(float*)((char*)(arg2) + 0x40));
            x0 = (int64_t)(call_21_1);
            goto loc_1423268;
        }
        auto call_22_1 = sub_154fec4(arg1, x21);
        x0 = (int64_t)(call_22_1);
        goto loc_1423268;
        // 0x142303c..0x142338c: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0x1423424 (956 bytes, 239 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1423424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(arg5);
        x25 = (int64_t)(arg0);
        if (((int32_t)((((int32_t)(x23)) | 1))) == 7) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, arg2, /* sret_x8= */ sp);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x26 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_14234d4;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_14234d4;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x26 = (int64_t)(call_3_1);
            goto loc_14234d8;
        }
        x8 = (int64_t)(((int32_t)x23));
        if (x8 != 4) {
        } else {
            loc_1423574:
            x25 = (int64_t)RtWeakPtr_Resolve(arg2);
            auto call_16_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_2, arg2, /* sret_x8= */ sp);
            auto call_16_4 = RtWeakPtr_IsNull_0x14d926c(sp);
            int64_t prev_x25_16 = x25;
            x25 = (int64_t)(call_16_2);
            s8 = (float)(*(float*)((char*)(prev_x25_16) + 0x48));
            if (((call_16_4) & 1) == 0) {
                auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_17_1)));
                x0 = (int64_t)(call_17_2);
                if (x0 != 0) {
                    auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x25 = (int64_t)(call_18_1);
                    goto loc_1423618;
                }
            }
            x25 = 0;
            loc_1423618:
            s8 = (float)(simd_scvtf(s8)); // 0x142361c
            auto call_20_1 = RtWeakPtr_Reset_0x14d9154(sp);
            s0 = (float)(simd_scvtf(*(float*)((char*)(x25) + 0x4c))); // 0x1423634
            *(float*)(arg5) = (*(float*)(arg5) + ((*(float*)(arg3) - (*(float*)(arg4) * (s8 / s0))) * 0.5f));
            *(float*)(arg3) = (*(float*)(arg4) * (s8 / s0));
            x0 = (int64_t)(call_20_1);
            x8 = 4;
        }
        x24 = (int64_t)((((int32_t)x23) == 5));
        if (((int32_t)x23) != 5) {
            if (((int32_t)x8) != 3) goto loc_1423768;
        }
        loc_142367c:
        x23 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_29_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_29_2, arg2, /* sret_x8= */ sp);
        auto call_29_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x23_29 = x23;
        x23 = (int64_t)(call_29_2);
        s8 = (float)(*(float*)((char*)(prev_x23_29) + 0x4c));
        if (((call_29_4) & 1) == 0) {
            auto call_30_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_30_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_30_1)));
            x0 = (int64_t)(call_30_2);
            if (x0 != 0) {
                auto call_31_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_31_1);
                goto loc_1423720;
            }
        }
        x22 = 0;
        loc_1423720:
        s8 = (float)(simd_scvtf(s8)); // 0x1423724
        auto call_33_1 = RtWeakPtr_Reset_0x14d9154(sp);
        s0 = (float)(simd_scvtf(*(float*)((char*)(x22) + 0x48))); // 0x142373c
        s1 = (float)(((((int32_t)x24) != 0) ? (*(float*)(arg4) - (*(float*)(arg3) * (s8 / s0))) : ((*(float*)(arg4) - (*(float*)(arg3) * (s8 / s0))) * 0.5f))); // 0x1423758
        *(float*)(arg6) = (*(float*)(arg6) + s1);
        *(float*)(arg4) = (*(float*)(arg3) * (s8 / s0));
        x0 = (int64_t)(call_33_1);
        loc_1423768:
        return x0;
        loc_14234d4:
        x26 = 0;
        loc_14234d8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_7_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_2, arg2, /* sret_x8= */ sp);
        auto call_7_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x26_7 = x26;
        x26 = (int64_t)(call_7_2);
        s8 = (float)(*(float*)((char*)(prev_x26_7) + 0x4c));
        s9 = (float)(*(float*)((char*)(arg0) + 0x50));
        if (((call_7_4) & 1) == 0) {
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 != 0) {
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x26 = (int64_t)(call_9_1);
                goto loc_1423534;
            }
        }
        x26 = 0;
        loc_1423534:
        s0 = (float)(simd_scvtf(s8)); // 0x1423534
        s1 = (float)(simd_scvtf(s9)); // 0x1423538
        RtWeakPtr_Reset_0x14d9154(sp, s0, s1);
        float prev_s0_11_2 = s0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(x26) + 0x48))); // 0x1423558
        float prev_s1_11_3 = s1;
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x142355c
        nzcv = arm64_fcmp_nzcv((prev_s0_11_2 / prev_s1_11_3), (s0 / s1)); // 0x1423564
        if ((((int32_t)((((int32_t)((((int32_t)x23) == 7))) ^ ((int32_t)(((prev_s0_11_2 / prev_s1_11_3) > (s0 / s1))))))) & 1) == 0) goto loc_1423674;
        goto loc_1423574;
        loc_1423674:
        x24 = (int64_t)((((int32_t)x23) == 5));
        goto loc_142367c;
        // 0x1423424..0x14237e0: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 48 basic blocks (10 unwind)
    }

    // helper @ 0x155029c (84 bytes, 21 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155029c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_15502f0(arg0, arg1, arg2, arg3, &local_8, (((int32_t)(arg4)) & 1));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x155029c..0x15502f0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x15504b4 (228 bytes, 57 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15504b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        double d0 = 0.0;
        int64_t local_8 = 0;
        x2 = (int64_t)(arg2);
        if (((arg4) & 1) != 0) {
            d0 = (double)(simd_fcvtzs_2s(*(double*)((char*)(arg0) + 0x10))); // 0x15504f4
            d0 = (double)(simd_add_2s(*(double*)(x2), d0)); // 0x15504f8
            *(double*)(&local_8) = d0;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), d0, *(double*)(x2));
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_21(arg1, &local_8, arg3, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)));
            x0 = (int64_t)(vcall_1_2);
        } else {
            auto call_2_1 = sub_1550598(arg0, arg1, x2, arg3);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x15504b4..0x1550598: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1550d44 (312 bytes, 78 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d9 = 0.0, d11 = 0.0, d12 = 0.0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), ((float)((int32_t)(((int32_t)(arg2))))), ((float)((int32_t)(((int32_t)(arg3))))), *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
        s9 = (float)(((float)((int32_t)(((int32_t)(arg4))))));
        s10 = (float)(((float)((int32_t)(((int32_t)(arg5))))));
        s11 = (float)((*(float*)((char*)(arg0) + 0x10) + ((float)((int32_t)(((int32_t)(arg2)))))));
        s12 = (float)((*(float*)((char*)(arg0) + 0x14) + ((float)((int32_t)(((int32_t)(arg3)))))));
        if (arg6 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x60))) + 0x88));
            d0 = (double)(d11);
            d1 = (double)(d12);
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x60))) + 0x88));
            d0 = (double)(d11);
            d1 = (double)(d12);
        }
        auto vcall_3_1 = ((auto(*)(...))(x8))(x0, s0, s1, farg0, d9);
        x0 = (int64_t)(vcall_3_1);
        return x0;
        // 0x1550d44..0x1550e7c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1550e7c (244 bytes, 61 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_18 = 0, local_8 = 0;
        d0 = (double)(simd_fcvtzs_2s(*(double*)((char*)(arg0) + 0x10))); // 0x1550ec0
        d0 = (double)(simd_add_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)(arg2))), 1, ((int32_t)(arg3))), d0)); // 0x1550ec4
        *(double*)(&local_18) = d0;
        local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), d0, simd_insert_u32(std::bit_cast<float>(((int32_t)(arg2))), 1, ((int32_t)(arg3))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_22(arg1, &local_18, &local_8, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), farg0, farg1, farg2);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x1550e7c..0x1550f70: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1551518 (84 bytes, 21 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_15510d8(arg0, arg1, arg2, &local_8, 0);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x1551518..0x155156c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1551c9c (136 bytes, 34 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
        auto v0_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10)))))))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        auto v0_3 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))))))) ? ((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10)))))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        auto v0_4 = ((((int32_t)(v0_2)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)(v0_2)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
        auto v0_5 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)(v0_1))) ? ((int32_t)(v0_1)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(v0_3);
        x9 = (int64_t)(v0_5);
        x10 = (int64_t)((((int32_t)(v0_4)) - ((int32_t)(v0_3))));
        x11 = (int64_t)(v0_1);
        x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        if ((((int32_t)(v0_4)) - ((int32_t)(x8))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)(*(int32_t*)((char*)(x1) + 0xc)))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12))))) ? ((int32_t)((((int32_t)x11) + ((int32_t)(*(int32_t*)((char*)(x1) + 0xc)))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12)))));
            x11 = (int64_t)((((int32_t)(v1_1)) - ((int32_t)x9)));
            if (x11 >= 0) {
                loc_1551d18:
                *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)x8);
                *(int32_t*)((char*)(x0) + 0x2c) = ((int32_t)x9);
                *(int32_t*)((char*)(x0) + 0x30) = ((int32_t)x10);
                *(int32_t*)((char*)(x0) + 0x34) = ((int32_t)x11);
                return x0;
            }
        }
        x8 = 0;
        x9 = 0;
        x10 = 0;
        x11 = 0;
        goto loc_1551d18;
        // 0x1551c9c..0x1551d24: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x155e138 (340 bytes, 85 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        local_58 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_1 = sub_152362c(arg2);
        local_48 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto v0_2 = /* signed_hi32 */ ((((int64_t)(int32_t)(((int32_t)(call_0_1))) * (int64_t)(int32_t)(0x55555556))) / 0x100000000LL);
        auto v0_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(v0_2))))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))));
        local_38 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_4 = sub_1523624(arg2);
        local_28 = 0;
        auto call_0_5 = sub_152362c(arg2);
        auto call_0_6 = sub_1523624(arg2);
        local_18 = 0;
        auto call_0_7 = sub_1523624(arg2);
        auto call_0_8 = sub_152362c(arg2);
        local_8 = 0;
        sub_1550598(arg0, arg2, &local_58, &local_28);
        sub_1550598(arg0, arg2, &local_38, &local_8);
        auto call_0_11 = sub_1550598(arg0, arg2, &local_48, &local_18);
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0x155e138..0x155e28c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x155e28c (368 bytes, 92 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        local_58 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_1 = sub_152362c(arg2);
        local_48 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_2 = sub_152362c(arg4);
        auto v0_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(call_0_2))))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))));
        auto v0_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) - ((int32_t)(call_0_2))))) - ((int32_t)(((int32_t)(call_0_1)))));
        local_38 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_5 = sub_1523624(arg2);
        auto call_0_6 = sub_152362c(arg2);
        auto call_0_7 = sub_1523624(arg4);
        auto call_0_8 = sub_152362c(arg4);
        auto call_0_9 = sub_1523624(arg3);
        auto call_0_10 = sub_152362c(arg3);
        sub_1550598(arg0, arg2, &local_58, &local_28);
        sub_1550598(arg0, arg3, &local_38, &local_8);
        auto call_0_13 = sub_1550598(arg0, arg4, &local_48, &local_18);
        x0 = (int64_t)(call_0_13);
        return x0;
        // 0x155e28c..0x155e3fc: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x155e3fc (600 bytes, 150 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e3fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x12 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_1c = 0, local_4 = 0, local_8 = 0, local_c = 0;
        local_0 = (int64_t)(((int32_t)(arg5)));
        auto call_0_1 = sub_1523624(arg2);
        sub_15506a8(arg0, arg2, ((int32_t)(*(int32_t*)(arg1))), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), ((int32_t)(call_0_1)), *(int32_t*)((char*)(arg1) + 0xc));
        auto call_0_3 = sub_1523624(arg3);
        auto call_0_4 = sub_1523624(arg2);
        auto call_0_5 = sub_1523624(arg4);
        auto v0_6 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(call_0_4))))) - ((int32_t)(call_0_5)));
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        float fv0_7 = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) - *(float*)((char*)(arg0) + 0x10));
        float fv0_8 = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))))) - *(float*)((char*)(arg0) + 0x14));
        local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))));
        local_4 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto v0_9 = (((int32_t)(((int32_t)(((int32_t)(v0_6))) / (int32_t)(((int32_t)(((int32_t)(call_0_3)))))))) * ((int32_t)(((int32_t)(call_0_3)))));
        auto v0_10 = ((((int32_t)(v0_6)) == ((int32_t)(v0_9))) ? ((int32_t)(((int32_t)(((int32_t)(v0_6))) / (int32_t)(((int32_t)(((int32_t)(call_0_3)))))))) : (((int32_t)(((int32_t)(((int32_t)(v0_6))) / (int32_t)(((int32_t)(((int32_t)(call_0_3)))))))) + 1));
        auto call_0_11 = sub_1523624(arg2, fv0_7, fv0_8, ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))))));
        local_4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))));
        auto v0_12 = ((((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) > ((int32_t)(((int32_t)(fv0_7))))) ? ((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) : ((int32_t)(((int32_t)(fv0_7)))));
        auto v0_13 = ((((int32_t)((((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) + ((int32_t)(v0_6))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(((int32_t)(fv0_7)))))))) ? ((int32_t)((((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(local_4))))) + ((int32_t)(v0_6))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(((int32_t)(fv0_7))))))));
        auto v0_14 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) > ((int32_t)(((int32_t)(fv0_8))))) ? ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) : ((int32_t)(((int32_t)(fv0_8)))));
        x2 = (int64_t)(v0_14);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x12 = (int64_t)(local_1c);
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(call_0_3)));
        x25 = (int64_t)(v0_6);
        x27 = (int64_t)(((int32_t)(fv0_8)));
        x28 = (int64_t)(v0_10);
        if ((((int32_t)(v0_13)) - ((int32_t)(v0_12))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)x8)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x27))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)x8)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x27)))));
            if ((((int32_t)(v1_1)) - ((int32_t)x2)) >= 0) goto loc_155e53c;
        }
        loc_155e53c:
        sub_1551b30(arg0);
        if (((int32_t)x25) >= 1) {
            if (((local_0) & 1) != 0) {
                auto call_5_1 = sub_1523624(arg2);
                sub_15506a8(arg0, arg3, (((int32_t)(call_5_1)) + ((int32_t)(*(int32_t*)(arg1)))), *(int32_t*)((char*)(arg1) + 0x4), ((int32_t)x25), *(int32_t*)((char*)(arg1) + 0xc));
                goto loc_155e5d4;
            }
        }
        if (((int32_t)x28) >= 1) {
            x27 = 0;
            do {
                auto call_8_1 = sub_1523624(arg2);
                auto call_8_2 = sub_1523624(arg3);
                sub_15506a8(arg0, arg3, ((int32_t)((((int32_t)x27) + ((int32_t)((((int32_t)(call_8_1)) + ((int32_t)(*(int32_t*)(arg1))))))))), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), ((int32_t)(call_8_2)), *(int32_t*)((char*)(arg1) + 0xc));
                x27 = (int64_t)((((int32_t)x27) + ((int32_t)x24)));
                x28 = (int64_t)((((int32_t)x28) - 1));
            } while (x28 != 0);
        }
        loc_155e5d4:
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(local_c));
        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)(local_8));
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(local_4));
        *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(local_1c));
        auto call_9_1 = sub_1523624(x24);
        auto v9_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(*(int32_t*)(arg1)))))) - ((int32_t)(call_9_1)));
        auto call_9_3 = sub_1523624(x24);
        return sub_15506a8(arg0, x24, ((int32_t)(v9_2)), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), ((int32_t)(call_9_3)), *(int32_t*)((char*)(arg1) + 0xc));
        // 0x155e3fc..0x155e654: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x155e654 (244 bytes, 61 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_1551c9c(arg0);
        auto call_0_2 = sub_1523624(arg2);
        auto call_0_3 = sub_152362c(arg2, (((float)((int32_t)(((int32_t)(call_0_2))))) * farg0));
        auto v0_4 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_0_2))))) * farg0))))));
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_0_2))))) * farg0))));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (((int32_t)(v0_4)) >= 1) {
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
            x23 = (int64_t)(((int32_t)((((float)((int32_t)x0)) * farg0))));
            x26 = 0;
            do {
                if (((int32_t)((((int32_t)x9) + ((int32_t)x23)))) >= 1) {
                    x27 = 0;
                    do {
                        auto call_4_1 = sub_15506a8(arg0, arg2, (((int32_t)(*(int32_t*)(arg1))) + ((int32_t)x26)), (((int32_t)x27) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))), ((int32_t)x22), ((int32_t)x23));
                        x0 = (int64_t)(call_4_1);
                        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
                        x27 = (int64_t)((((int32_t)x27) + ((int32_t)x23)));
                    } while (((int32_t)(x27)) < ((int32_t)((((int32_t)(x9)) + ((int32_t)x23)))));
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
                }
                x26 = (int64_t)((((int32_t)x26) + ((int32_t)x22)));
            } while (((int32_t)(x26)) < ((int32_t)((((int32_t)x8) + ((int32_t)x22)))));
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x24;
        *(int64_t*)((char*)(arg0) + 0x30) = x25;
        return x0;
        // 0x155e654..0x155e748: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x155e9d4 (788 bytes, 197 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e9d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x26 = 0, x27 = 0;
        int64_t local_30 = 0, local_38 = 0, local_a0 = 0, local_a8 = 0, local_c = 0;
        local_30 = (int64_t)(arg6);
        local_38 = (int64_t)(local_a8);
        sub_154fec4(arg0, arg2, *(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
        auto call_0_2 = sub_1523624(arg2);
        auto call_0_3 = sub_1523624(arg2);
        auto call_0_4 = sub_1523624(arg4);
        auto v0_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(call_0_3))))) - ((int32_t)(call_0_4)));
        auto call_0_6 = sub_152362c(arg3);
        sub_15506a8(arg0, arg3, ((int32_t)((((int32_t)(call_0_2)) + ((int32_t)(*(int32_t*)(arg1)))))), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), ((int32_t)(v0_5)), ((int32_t)(call_0_6)));
        auto call_0_8 = sub_1523624(arg4);
        auto v0_9 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(*(int32_t*)(arg1)))))) - ((int32_t)(call_0_8)));
        sub_154fec4(arg0, arg4, v0_9, *(int32_t*)((char*)(arg1) + 0x4));
        auto call_0_11 = sub_152362c(arg2);
        auto call_0_12 = sub_1523624(arg5);
        auto call_0_13 = sub_152362c(arg2);
        auto call_0_14 = sub_152362c(local_a0);
        auto v0_15 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) - ((int32_t)(call_0_13))))) - ((int32_t)(call_0_14)));
        sub_15506a8(arg0, arg5, ((int32_t)(*(int32_t*)(arg1))), ((int32_t)((((int32_t)(call_0_11)) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))), ((int32_t)(((int32_t)(call_0_12)))), v0_15);
        x20 = (int64_t)(arg1);
        x26 = (int64_t)(arg2);
        x27 = (int64_t)(local_a0);
        if (local_30 != 0) {
            auto call_1_1 = sub_1523624(arg5);
            local_c = (int64_t)(((int32_t)((((int32_t)(call_1_1)) + ((int32_t)(*(int32_t*)(arg1)))))));
            auto call_1_2 = sub_152362c(*(int32_t*)(arg1));
            auto call_1_3 = sub_1523624(arg5);
            auto call_1_4 = sub_1523624(x27);
            auto v1_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(call_1_3))))) - ((int32_t)(call_1_4)));
            auto call_1_6 = sub_152362c(*(int32_t*)(arg1));
            auto call_1_7 = sub_152362c(local_38);
            auto v1_8 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) - ((int32_t)(call_1_6))))) - ((int32_t)(call_1_7)));
            sub_15506a8(arg0, local_30, local_c, ((int32_t)((((int32_t)(call_1_2)) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))), ((int32_t)(v1_5)), v1_8);
            x26 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
        }
        auto call_2_1 = sub_1523624(x27);
        auto v2_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(*(int32_t*)(arg1)))))) - ((int32_t)(call_2_1)));
        auto call_2_3 = sub_152362c(arg4);
        auto call_2_4 = sub_1523624(x27);
        auto call_2_5 = sub_152362c(arg4);
        auto call_2_6 = sub_152362c(arg4);
        auto v2_7 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) - ((int32_t)(call_2_5))))) - ((int32_t)(call_2_6)));
        sub_15506a8(arg0, x27, ((int32_t)(v2_2)), ((int32_t)((((int32_t)(call_2_3)) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))), ((int32_t)(((int32_t)(call_2_4)))), v2_7);
        auto call_2_9 = sub_152362c(x26);
        auto v2_10 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))) - ((int32_t)(call_2_9)));
        sub_154fec4(arg0, x26, ((int32_t)(*(int32_t*)(arg1))), v2_10);
        auto call_2_12 = sub_1523624(x26);
        auto call_2_13 = sub_152362c(((int32_t)(call_2_4)));
        auto v2_14 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))) - ((int32_t)(call_2_13)));
        auto call_2_15 = sub_1523624(x26);
        auto call_2_16 = sub_1523624(arg4);
        auto v2_17 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(call_2_15))))) - ((int32_t)(call_2_16)));
        auto call_2_18 = sub_152362c(((int32_t)(call_2_4)));
        sub_15506a8(arg0, ((int32_t)(call_2_4)), ((int32_t)((((int32_t)(call_2_12)) + ((int32_t)(*(int32_t*)(arg1)))))), ((int32_t)(v2_14)), ((int32_t)(v2_17)), ((int32_t)(call_2_18)));
        auto call_2_20 = sub_1523624(arg4);
        auto v2_21 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(*(int32_t*)(arg1)))))) - ((int32_t)(call_2_20)));
        auto call_2_22 = sub_152362c(arg4);
        auto v2_23 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))) - ((int32_t)(call_2_22)));
        return sub_154fec4(arg0, arg4, ((int32_t)(v2_21)), v2_23);
        // 0x155e9d4..0x155ece8: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (103 slots of 0x24d4bf0) ---
    //   [0] 0x142115c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x14212cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7fa2e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1423bc8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x1423bac  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x8bd8dc  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [12] 0x8bd900  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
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
    //   [33] 0x8bda14  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x8bda60  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [38] 0x8bda48  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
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
    //   [92] 0x8bc26c  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [93] 0x1421980  own implementation (rendered above); introduced by HotUIWidget
    //   [94] 0x8bda40  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [95] 0x1421874  own implementation (rendered above); introduced by HotUIWidget
    //   [96] 0x1421814  own implementation (rendered above); introduced by HotUIWidget
    //   [97] 0x69d378  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [98] 0x69d37c  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [99] 0x14237e0  own implementation (rendered above); introduced by HotUIWidget
    //   [100] 0x14239bc  own implementation (rendered above); introduced by HotUIWidget
    //   [101] 0x1423aa4  own implementation (rendered above); introduced by HotUIWidget
    //   [102] 0x69d390  inherited, implemented by HotUIWidget; introduced by HotUIWidget
};
