// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUILayoutList | VTable: 0x23a5b90 (103 virtual slots) | type_info 0x23a5ed0 | sizeof: 0x228 (552 bytes)
// C++ name: HotUILayoutList
// Inheritance (RTTI primary bases): HotUILayoutList -> HotUIWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class HotUILayoutList : public HotUIWidget {
public:
    // Member Fields (16 RtClass / accessed offsets):
    float f32_4c; // +0x4c
    float f32_50; // +0x50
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
    int64_t ptr_210; // +0x210
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220

    // vtable[0] @ 0x8764cc (104 bytes, 26 instructions)
    // strings: ["HotUILayoutList"]
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572168));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572168) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUILayoutList", call_1_2, &HotUILayoutList_construct_0x876534);
            HotUILayoutList_registerClass_0x876590();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572168));
        }
        return x0;
        // 0x8764cc..0x876534: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x876654 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x876654..0x87665c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x876dcc (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_HotUILayoutList;
        x0 = (int64_t)(this->ptr_210);
        if (x0 != 0) {
            this->ptr_218 = x0;
            operator_delete@plt(x0);
        }
        return HotUIWidget_vfunc_2_0x69d5cc(this);
        // 0x876dcc..0x876e0c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x876e0c (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_HotUILayoutList;
        x0 = (int64_t)(this->ptr_210);
        if (x0 != 0) {
            this->ptr_218 = x0;
            operator_delete@plt(x0);
        }
        HotUIWidget_vfunc_2_0x69d5cc(this);
        return operator_delete@plt(this);
        // 0x876e0c..0x876e54: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x8767e8 (224 bytes, 56 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto call_0_1 = HotUIWidget_vfunc_11_0x8bd8dc(this);
        x0 = (int64_t)(call_0_1);
        if (arg1 != 0) {
            auto call_1_1 = HotUIWidget_getRtClass_0x8b9b80();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                x8 = (int64_t)(this->ptr_218);
                x9 = (int64_t)(this->ptr_210);
                if (x8 == x9) {
                } else {
                    loc_876858:
                    if (*(int64_t*)(x9) != arg1) goto loc_87684c;
                }
                loc_876864:
                if (x8 != x9) goto loc_876890;
                if (x8 == this->ptr_220) goto loc_8768b4;
                *(int64_t*)(x8) = arg1;
                this->ptr_218 = (this->ptr_218 + 8);
                goto loc_876890;
            }
        }
        loc_876890: // loop header
        return x0;
        loc_87684c: // loop header
        x9 = (int64_t)((x9 + 8));
        if (x8 == x9) goto loc_876864;
        goto loc_876858;
        loc_8768b4:
        auto call_12_1 = sub_876f44((this + 528), sp);
        x0 = (int64_t)(call_12_1);
        goto loc_876890;
        // 0x8767e8..0x8768c8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x8768c8 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = HotUIWidget_vfunc_12_0x8bd900(this);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (x21 != 0) {
            auto call_1_1 = HotUIWidget_getRtClass_0x8b9b80();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                x8 = (int64_t)(this->ptr_218);
                x20 = (int64_t)(this->ptr_210);
                if (x20 != x8) {
                    loc_876914: // loop header
                    if (*(int64_t*)(x20) != arg1) {
                        x20 = (int64_t)((x20 + 8));
                        if (x8 != x20) goto loc_876914;
                    }
                }
                if (x20 != x8) {
                    x21 = (int64_t)(((int64_t)((x8 - (x20 + 8))) >> 3));
                    if ((x8 - (x20 + 8)) != 0) {
                        auto call_7_1 = memmove@plt(x20);
                        x0 = (int64_t)(call_7_1);
                    }
                    this->ptr_218 = (x20 + (x21 << 3));
                }
            }
        }
        return x0;
        // 0x8768c8..0x876964: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x876964 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_876968(this);
        // 0x876964..0x876968: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x876464 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto HotUILayoutList_getRtClass_0x876464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572168));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572168) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUILayoutList", call_1_2, &HotUILayoutList_construct_0x876534);
            HotUILayoutList_registerClass_0x876590();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572168));
        }
        return x0;
        // 0x876464..0x8764cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x876534 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    auto HotUILayoutList_construct_0x876534(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(552);
        sub_69d3dc();
        *(int64_t*)((char*)(call_0_1) + 0x220) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x218) = 0;
        *(int64_t*)(call_0_1) = &vtable_HotUILayoutList;
        *(int64_t*)((char*)(call_0_1) + 0x210) = 0;
        return call_0_1;
        // 0x876534..0x876590: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x876590 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto HotUILayoutList_registerClass_0x876590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUILayoutList";
                auto vcall_2_1 = x0->vfunc_5(sp, &HotUILayoutList_buildSymbols_0x87665c, 552, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x876590..0x876654: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x87665c (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto HotUILayoutList_buildSymbols_0x87665c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572168));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572168) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUILayoutList", call_1_2, &HotUILayoutList_construct_0x876534);
            HotUILayoutList_registerClass_0x876590();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2572168));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572168));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572168) = call_3_1;
            auto call_3_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_3_1->vfunc_8("HotUILayoutList", call_3_2, &HotUILayoutList_construct_0x876534);
            HotUILayoutList_registerClass_0x876590();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2572168));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIWidget";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x87665c..0x8767e8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x876968 (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    auto sub_876968(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x4 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0, d11 = 0.0, d13 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_8bbccc(this);
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_210);
        x23 = (int64_t)(this->ptr_218);
        s8 = (float)(*(float*)((char*)(call_0_1) + 0x1c));
        s9 = (float)(*(float*)((char*)(call_0_1) + 0x5c));
        s10 = (float)(this->f32_50);
        s11 = (float)(*(float*)((char*)(call_0_1) + 0x3c));
        s12 = (float)(*(float*)((char*)(call_0_1) + 0x7c));
        s13 = (float)(this->f32_4c);
        if (x20->ptr_210 != x20->ptr_218) {
            do {
                local_8 = (int64_t)(*(int64_t*)(x21));
                x8 = (int64_t)(*(int64_t*)(x21));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x70))) != 0) {
                    x9 = (int64_t)(local_18);
                    if (x9 != local_20) {
                        *(int64_t*)(x9) = x8;
                        local_18 = (int64_t)((local_18 + 8));
                    } else {
                        sub_876f44(&local_10, &local_8);
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x23 != x21);
        }
        s0 = (float)(simd_scvtf(s13)); // 0x876a18
        s1 = (float)(simd_scvtf(s10)); // 0x876a1c
        auto call_6_1 = sub_876b40(this, &local_10, ((int32_t)(((int32_t)(((s0 - s8) - s9))))), ((int32_t)(((s1 - s11) - s12))), ((s0 - s8) - s9), ((s1 - s11) - s12));
        x0 = (int64_t)(call_6_1);
        x21 = (int64_t)(((int32_t)(((s0 - s8) - s9))));
        d8 = (double)(call_6_1);
        d9 = (double)(d1);
        if (this != x23) {
            s10 = (float)(*(float*)((char*)(x19) + 0x3c));
            s11 = (float)(((s8 * 0.5f) + *(float*)((char*)(x19) + 0x1c)));
            s12 = (float)(((float)((int32_t)x21)));
            d13 = (double)(((s8 * 0.5f) + *(float*)((char*)(x19) + 0x1c)));
            do {
                nzcv = arm64_fcmp_nzcv(s13, s12); // 0x876a7c
                x0 = (int64_t)(*(int64_t*)(x20));
                x4 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0x50));
                x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0x4c));
                if (s13 >= s12) {
                    s10 = (float)((s10 + (s9 + ((float)((int32_t)x4)))));
                    d13 = (double)(d11);
                }
                x0->vfunc_52(((int32_t)(s13)), ((int32_t)(s10)), ((int32_t)x19));
                auto call_10_2 = sub_8bc140(*(int64_t*)(x20));
                x0 = (int64_t)(call_10_2);
                x20 = (int64_t)((x20 + 8));
                s13 = (float)(((s8 + ((float)((int32_t)x19))) + s13));
            } while (x23 != x20);
        }
        if (x20 != 0) {
            auto call_13_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x876968..0x876b40: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x876b40 (652 bytes, 163 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_876b40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        auto call_0_1 = sub_6b0520(arg0);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(call_0_1);
        HotUILayoutListProperties* cast_vcall_2_1 = rt_dynamic_cast<HotUILayoutListProperties>((void*)(x23));
        x0 = (int64_t)((cast_vcall_2_1 != nullptr));
        if (((int32_t)(*(uint8_t*)((char*)(((((x0) & 1) != 0) ? x23 : 0)) + 0x218))) != 0) {
            auto call_3_1 = sub_6b0520(arg0);
            x19 = (int64_t)(call_3_1);
            HotUILayoutListProperties* cast_vcall_5_1 = rt_dynamic_cast<HotUILayoutListProperties>((void*)(x19));
            x0 = (int64_t)((cast_vcall_5_1 != nullptr));
            goto loc_876db0;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x14 = (int64_t)(*(int64_t*)(arg1));
        if (x8 != 0) {
            x9 = (int64_t)(((int64_t)(x8) >> 3));
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x14)) + 0x4c));
            x11 = (int64_t)(*(int64_t*)(x14));
            if (((int32_t)(x10)) >= ((int32_t)x20)) goto loc_876c9c;
            auto v8_1 = (((int32_t)(*(int32_t*)((char*)(x11) + 0x50))) & (~((int32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x50)))) >> 31)));
            x8 = (int64_t)(v8_1);
            x11 = 1;
            x16 = (int64_t)(((int32_t)x10));
            if (x9 != 1) goto loc_876cb0;
            goto loc_876cd8;
        }
        x10 = 0;
        loc_876d9c:
        float fv24_1 = (((float)((int32_t)(((int32_t)((((int32_t)x19) - ((int32_t)x8))))))) / ((float)((int32_t)(((int32_t)((((int32_t)x10) - 1)))))));
        loc_876db0:
        return x0;
        loc_876c9c:
        x8 = 0;
        x11 = 0;
        x16 = 0;
        if (x9 != 1) {
            loc_876cb0:
            if (((int32_t)((((int32_t)x16) + ((int32_t)x10)))) < ((int32_t)x20)) {
                int64_t prev_x8_13 = x8;
                x8 = 0;
                x10 = 0;
                x12 = (int64_t)(((int32_t)prev_x8_13));
                int64_t prev_x13_13 = x13;
                x13 = (int64_t)((x9 - 2));
                s0 = (float)(*(float*)((char*)(prev_x13_13) + 0x218));
                if true goto loc_876d08;
                goto loc_876d9c;
            }
        }
        loc_876cd8:
        float fv15_1 = (((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x16))))))) / ((float)((int32_t)x11)));
        x10 = 1;
        x11 = 0;
        x12 = 0;
        int64_t prev_x13_15 = x13;
        x13 = (int64_t)((x9 - 2));
        x16 = 0;
        s0 = (float)(fminf(fv15_1, *(float*)((char*)(prev_x13_15) + 0x218)));
        if true {
            loc_876d08:
            x14 = (int64_t)((x14 + 8));
            x15 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x14) + (x15 << 3)));
                x17 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x14) + (x15 << 3))) + 0x4c))) + ((int32_t)x16)));
                x18 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x14) + (x15 << 3))) + 0x4c));
                if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x4c))) + ((int32_t)x16)))) < ((int32_t)x20)) {
                    auto v18_1 = ((((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) < ((int32_t)x12)) ? ((int32_t)x12) : ((int32_t)(*(int32_t*)((char*)(x0) + 0x50))));
                    x11 = (int64_t)((((int32_t)x11) + 1));
                    x12 = (int64_t)(v18_1);
                    x18 = (int64_t)((((int32_t)x17) + ((int32_t)x18)));
                    if (x13 == x15) goto loc_876d5c;
                    loc_876d40: // loop header
                    if (((int32_t)x18) < ((int32_t)x20)) goto loc_876d88;
                    goto loc_876d5c;
                }
                int64_t prev_x17_21 = x17;
                x17 = (int64_t)(((int32_t)x16));
                x18 = (int64_t)(((int32_t)prev_x17_21));
                if (x13 != x15) goto loc_876d40;
                loc_876d5c:
                float fv22_1 = (((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x17))))))) / ((float)((int32_t)x11)));
                nzcv = arm64_fcmp_nzcv(fv22_1, s0); // 0x876d6c
                float prev_s0_22_2 = s0;
                s0 = (float)(((fv22_1 < s0) ? fv22_1 : s0)); // 0x876d74
                x8 = (int64_t)((((int32_t)x12) + ((int32_t)x8)));
                x10 = (int64_t)((((int32_t)x10) + 1));
                x11 = 0;
                x12 = 0;
                x17 = 0;
                loc_876d88:
                bool cond_23 = ((uint64_t)((x15 + 2)) < (uint64_t)(x9));
                x15 = (int64_t)((x15 + 1));
                x16 = (int64_t)(((int32_t)x17));
            } while (cond_23);
        }
        goto loc_876d9c;
        // 0x876b40..0x876dcc: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x876f44 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_876f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_877064;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_876ff0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_876ff0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_876ffc: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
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
        loc_877064:
        x23 = 0;
        goto loc_876ffc;
        // 0x876f44..0x877088: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8bbccc (24 bytes, 6 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bbccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6b0520();
        return (call_0_1 + 256);
        // 0x8bbccc..0x8bbce4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (103 slots of 0x23a5b90) ---
    //   [0] 0x8764cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x876654  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x876dcc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x876e0c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x8767e8  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [12] 0x8768c8  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [93] 0x69d36c  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [94] 0x8bda40  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [95] 0x69d370  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [96] 0x69d374  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [97] 0x69d378  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [98] 0x876964  own implementation (rendered above); introduced by HotUIWidget
    //   [99] 0x8bbf18  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [100] 0x69d380  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [101] 0x69d388  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [102] 0x69d390  inherited, implemented by HotUIWidget; introduced by HotUIWidget
};
