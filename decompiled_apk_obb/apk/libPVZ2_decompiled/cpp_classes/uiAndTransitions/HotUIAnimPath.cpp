// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIAnimPath | VTable: 0x249bff8 (104 virtual slots) | type_info 0x249c340 | sizeof: 0x2b8 (696 bytes)
// C++ name: HotUIAnimPath
// Inheritance (RTTI primary bases): HotUIAnimPath -> HotUIAnim -> HotUIWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIAnimPath : public HotUIAnim {
public:
    // Member Fields (19 RtClass / accessed offsets):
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
    __int128 u8_210; // +0x210
    __int128 u8_220; // +0x220
    int32_t i32_230; // +0x230
    int64_t ptr_238; // +0x238
    int32_t i32_2a8; // +0x2a8
    int32_t i32_2ac; // +0x2ac
    int32_t i32_2b0; // +0x2b0
    int32_t i32_2b4; // +0x2b4

    // vtable[0] @ 0x1150338 (104 bytes, 26 instructions)
    // strings: ["HotUIAnimPath"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c300));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c300) = call_1_1;
            auto call_1_2 = HotUIAnim_getRtClass_0x6aee74();
            call_1_1->vfunc_8("HotUIAnimPath", call_1_2, &HotUIAnimPath_construct_0x11503a0);
            HotUIAnimPath_registerClass_0x1150434();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c300));
        }
        return x0;
        // 0x1150338..0x11503a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11504fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11504fc..0x1150504: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1150ba4 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIAnimPath;
        RtWeakPtr_Reset_0x14d9154((this + 672));
        RtWeakPtr_Reset_0x14d9154((this + 664));
        return HotUIAnim_vfunc_2_0x6af2b0(this);
        // 0x1150ba4..0x1150be4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1150be4 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIAnimPath;
        RtWeakPtr_Reset_0x14d9154((this + 672));
        RtWeakPtr_Reset_0x14d9154((this + 664));
        HotUIAnim_vfunc_2_0x6af2b0(this);
        return operator_delete@plt(this);
        // 0x1150be4..0x1150c2c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x1150790 (904 bytes, 226 instructions)
    // floats: [0.3,65,94]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d1 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 664));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((this + 664));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 672));
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)((this + 672));
                if (((x0) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    x0 = (int64_t)(call_11_1);
                    if (x22 != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        x21->vfunc_8(/* sret_x8= */ &local_20);
                        auto call_16_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_3, x20, /* sret_x8= */ &local_20);
                        auto call_16_5 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                        x21 = (int64_t)(call_16_3);
                        x22 = (int64_t)(local_20);
                        x24 = (int64_t)(local_24);
                        x25 = (int64_t)(this->i32_2a8);
                        x26 = (int64_t)(this->i32_2ac);
                        x27 = (int64_t)(((((int32_t)(local_28)) >= 0) ? ((int32_t)(local_28)) : (((int32_t)(local_28)) + 1)));
                        x28 = (int64_t)(((((int32_t)(local_2c)) >= 0) ? ((int32_t)(local_2c)) : (((int32_t)(local_2c)) + 1)));
                        if (((call_16_5) & 1) == 0) {
                            auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                            auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_17_1)));
                            x0 = (int64_t)(call_17_2);
                            if (x0 != 0) {
                                auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                                x20 = (int64_t)(call_18_1);
                                goto loc_115096c;
                            }
                        }
                        x20 = 0;
                        loc_115096c:
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        x20->vfunc_8(/* sret_x8= */ &local_20);
                        auto v20_3 = (((int32_t)(local_20)) - ((int32_t)((((int32_t)((((int32_t)x22) + ((int32_t)(((int32_t)x27)) >> 1)))) + ((int32_t)x25)))));
                        auto v20_4 = (((int32_t)(v20_3)) + ((int32_t)(((int32_t)(((((int32_t)(local_28)) >= 0) ? ((int32_t)(local_28)) : (((int32_t)(local_28)) + 1))))) >> 1));
                        auto v20_5 = (((int32_t)(local_24)) - ((int32_t)((((int32_t)((((int32_t)x24) + ((int32_t)(((int32_t)x28)) >> 1)))) + ((int32_t)x26)))));
                        auto v20_6 = (((int32_t)(v20_5)) + ((int32_t)(((int32_t)(((((int32_t)(local_2c)) >= 0) ? ((int32_t)(local_2c)) : (((int32_t)(local_2c)) + 1))))) >> 1));
                        float fv20_7 = (((float)((int32_t)(((int32_t)((((int32_t)(v20_4)) + ((int32_t)(this->i32_2b0)))))))) * ((float)((int32_t)(((int32_t)((((int32_t)(v20_4)) + ((int32_t)(this->i32_2b0)))))))));
                        float fv20_8 = (((float)((int32_t)(((int32_t)((((int32_t)(v20_6)) + ((int32_t)(this->i32_2b4)))))))) * ((float)((int32_t)(((int32_t)((((int32_t)(v20_6)) + ((int32_t)(this->i32_2b4)))))))));
                        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(this->ptr_238) + 0x20)) + 0x3c))); // 0x11509fc
                        nzcv = arm64_fcmp_nzcv(sqrtf((fv20_7 + fv20_8)), sqrtf((fv20_7 + fv20_8))); // 0x1150a08
                        x21 = (int64_t)((((int32_t)((((int32_t)x22) + ((int32_t)(((int32_t)x27)) >> 1)))) + ((int32_t)x25)));
                        x22 = (int64_t)((((int32_t)((((int32_t)x24) + ((int32_t)(((int32_t)x28)) >> 1)))) + ((int32_t)x26)));
                        float prev_s0_20 = s0;
                        s0 = (float)(sqrtf((fv20_7 + fv20_8)));
                        s1 = (float)((fv20_7 + fv20_8));
                        s8 = (float)(((float)((int32_t)(((int32_t)((((int32_t)(v20_4)) + ((int32_t)(this->i32_2b0)))))))));
                        s9 = (float)(((float)((int32_t)(((int32_t)((((int32_t)(v20_6)) + ((int32_t)(this->i32_2b4)))))))));
                        s10 = (float)(((*(float*)((char*)(*(int64_t*)((char*)(this->ptr_238) + 0x20)) + 0x28) * prev_s0_20) * 0.3f));
                        if __overflow(s0, s0) {
                            auto call_21_1 = sqrtf@plt(d1);
                            s0 = (float)(call_21_1);
                        }
                        auto call_22_1 = atan2f@plt((-s9), d8);
                        auto call_22_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 65.0f);
                        auto call_22_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 94.0f);
                        *(float*)(&local_18) = call_22_2;
                        *(float*)(&local_1c) = call_22_3;
                        *(float*)(&local_10) = ((float)((int32_t)x21));
                        *(float*)(&local_14) = ((float)((int32_t)x22));
                        *(float*)(&local_8) = (s0 / s10);
                        auto call_22_4 = sub_14ce714(&local_10, &local_8, &local_18, 1, call_22_1, /* sret_x8= */ &local_20);
                        this->i32_230 = ((int32_t)(local_40));
                        this->u8_220 = *(__int128*)(&local_30);
                        this->u8_210 = *(__int128*)(&local_20);
                        x0 = (int64_t)(call_22_4);
                    }
                }
            }
        }
        return x0;
        // 0x1150790..0x1150b18: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6af234 (124 bytes, 31 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af234(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_69d3dc(arg0);
        *(int64_t*)(arg0) = &vtable_HotUIAnim;
        sub_14cd32c((arg0 + 528));
        sub_14cd340((arg0 + 528));
        auto call_0_4 = memset@plt((arg0 + 568), 0, 80);
        *(uint8_t*)((char*)(arg0) + 0x28c) = 0;
        *(int32_t*)((char*)(arg0) + 0x288) = 0x3f800000;
        *(double*)((char*)(arg0) + 0x290) = 0.0f;
        return call_0_4;
        // 0x6af234..0x6af2b0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x11502d0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto HotUIAnimPath_getRtClass_0x11502d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c300));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c300) = call_1_1;
            auto call_1_2 = HotUIAnim_getRtClass_0x6aee74();
            call_1_1->vfunc_8("HotUIAnimPath", call_1_2, &HotUIAnimPath_construct_0x11503a0);
            HotUIAnimPath_registerClass_0x1150434();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c300));
        }
        return x0;
        // 0x11502d0..0x1150338: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11503a0 (148 bytes, 37 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto HotUIAnimPath_construct_0x11503a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(696);
        sub_6af234();
        *(int64_t*)(call_0_1) = &vtable_HotUIAnimPath;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 664));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 672));
        *(__int128*)((call_0_1 + 680)) = 0.0;
        return call_0_1;
        // 0x11503a0..0x1150434: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x1150434 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto HotUIAnimPath_registerClass_0x1150434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIAnimPath";
                auto vcall_2_1 = x0->vfunc_5(sp, &HotUIAnimPath_buildSymbols_0x1150504, 696, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1150434..0x11504fc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1150504 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto HotUIAnimPath_buildSymbols_0x1150504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c300));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c300) = call_1_1;
            auto call_1_2 = HotUIAnim_getRtClass_0x6aee74();
            call_1_1->vfunc_8("HotUIAnimPath", call_1_2, &HotUIAnimPath_construct_0x11503a0);
            HotUIAnimPath_registerClass_0x1150434();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c300));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c300));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c300) = call_3_1;
            auto call_3_2 = HotUIAnim_getRtClass_0x6aee74();
            call_3_1->vfunc_8("HotUIAnimPath", call_3_2, &HotUIAnimPath_construct_0x11503a0);
            HotUIAnimPath_registerClass_0x1150434();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c300));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAnim";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x1150504..0x115068c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x14ce714 (368 bytes, 92 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d2 = 0.0, d3 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_40 = 0;
        *(__int128*)(&local_10) = *(float*)(arg1);
        *(__int128*)(&local_20) = simd_pack_f32x2((0.0f * *(float*)(arg1)), ((0.0f - *(float*)(arg2)) * *(float*)(arg1)));
        *(__int128*)(&local_30) = *(float*)((char*)(arg1) + 0x4);
        *(__int128*)(&local_40) = ((0.0f - *(float*)((char*)(arg2) + 0x4)) * *(float*)((char*)(arg1) + 0x4));
        auto call_0_1 = sinf@plt(arg0, farg0, (0.0f - *(float*)((char*)(arg2) + 0x4)), simd_pack_f32x2(0.0f, (0.0f - *(float*)(arg2))), 0.0f);
        *(double*)(&local_0) = call_0_1;
        auto call_0_2 = cosf@plt(farg0);
        d2 = (double)(simd_zip1_2s(*(__int128*)(&local_10), *(__int128*)(&local_20))); // 0x14ce79c
        double fv0_3 = simd_pack_f32x2((simd_lane_f32(d2, 0) * (-*(__int128*)(&local_0))), (simd_lane_f32(d2, 1) * (-*(__int128*)(&local_0))));
        double fv0_4 = simd_pack_f32x2(((*(float*)(&local_20) * 0.0f) + (*(float*)(&local_30) * 0.0f)), ((*(float*)(&local_24) * 0.0f) + (*(float*)(&local_40) * 0.0f)));
        double fv0_5 = simd_pack_f32x2(((*(float*)(&local_30) * 0.0f) * *(float*)(&local_0)), (*(float*)(&local_30) * *(float*)(&local_0)));
        double fv0_6 = simd_pack_f32x2((((*(float*)(&local_20) * 0.0f) + (*(float*)(&local_30) * 0.0f)) + 0.0f), (((*(float*)(&local_24) * 0.0f) + (*(float*)(&local_40) * 0.0f)) + 1.0f));
        float vl0_7_x = ((simd_lane_f32(d2, 0) * call_0_2) + ((*(float*)(&local_30) * 0.0f) * *(float*)(&local_0)));
        float vl0_8_y = ((simd_lane_f32(d2, 1) * call_0_2) + (*(float*)(&local_30) * *(float*)(&local_0)));
        float vl0_9_x = ((simd_lane_f32(d2, 0) * (-*(__int128*)(&local_0))) + ((*(float*)(&local_30) * 0.0f) * call_0_2));
        float vl0_10_y = ((simd_lane_f32(d2, 1) * (-*(__int128*)(&local_0))) + (*(float*)(&local_30) * call_0_2));
        *(float*)((char*)(sret_x8) + 0x18) = ((*(__int128*)(&local_20) + (0.0f * (*(float*)(&local_30) * 0.0f))) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x1c) = (((*(float*)(&local_20) * 0.0f) + (*(float*)(&local_30) * 0.0f)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x20) = (((*(float*)(&local_24) * 0.0f) + (*(float*)(&local_40) * 0.0f)) + 1.0f);
        *(float*)(sret_x8) = (vl0_7_x + 0.0f);
        *(float*)((char*)(sret_x8) + 0x4) = (vl0_8_y + 0.0f);
        *(float*)((char*)(sret_x8) + 0xc) = (vl0_9_x + 0.0f);
        *(float*)((char*)(sret_x8) + 0x10) = (vl0_10_y + 0.0f);
        float fv0_11 = ((((call_0_2 * *(float*)(&local_24)) + (*(__int128*)(&local_0) * *(__int128*)(&local_40))) + 0.0f) + *(float*)(arg0));
        float fv0_12 = ((((call_0_2 * *(__int128*)(&local_40)) - (*(__int128*)(&local_0) * *(float*)(&local_24))) + 0.0f) + *(float*)((char*)(arg0) + 0x4));
        *(float*)((char*)(sret_x8) + 0x8) = fv0_11;
        *(float*)((char*)(sret_x8) + 0x14) = fv0_12;
        x0 = (int64_t)(call_0_2);
        s0 = (float)(fv0_12);
        s1 = (float)(fv0_11);
        if ((((int32_t)(((int32_t)(arg3)))) & 1) == 0) {
            d2 = (double)(simd_bit_16b(*(float*)(arg2), *(float*)(arg1), simd_splat_imm(0x8000000080000000))); // 0x14ce850
            d3 = (double)(simd_bit_16b(*(float*)((char*)(arg2) + 0x4), *(float*)((char*)(arg1) + 0x4), simd_splat_imm(0x8000000080000000))); // 0x14ce854
            *(float*)((char*)(sret_x8) + 0x8) = (s1 + d2);
            *(float*)((char*)(sret_x8) + 0x14) = (s0 + d3);
        }
        return x0;
        // 0x14ce714..0x14ce884: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (104 slots of 0x249bff8) ---
    //   [0] 0x1150338  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11504fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1150ba4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1150be4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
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
    //   [33] 0x6af360  inherited, implemented by HotUIAnim; introduced by Sexy::WidgetContainer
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
    //   [93] 0x6afe48  inherited, implemented by HotUIAnim; introduced by HotUIWidget
    //   [94] 0x8bda40  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [95] 0x6af558  inherited, implemented by HotUIAnim; introduced by HotUIWidget
    //   [96] 0x6afa44  inherited, implemented by HotUIAnim; introduced by HotUIWidget
    //   [97] 0x69d378  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [98] 0x1150790  own implementation (rendered above); introduced by HotUIWidget
    //   [99] 0x8bbf18  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [100] 0x69d380  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [101] 0x69d388  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [102] 0x69d390  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [103] 0x6af564  inherited, implemented by HotUIAnim; introduced by HotUIAnim
};
