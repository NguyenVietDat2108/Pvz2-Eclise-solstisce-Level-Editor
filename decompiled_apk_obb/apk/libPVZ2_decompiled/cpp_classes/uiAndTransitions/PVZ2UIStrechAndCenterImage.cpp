// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UIStrechAndCenterImage | VTable: 0x241c1f0 (92 virtual slots) | type_info 0x241c510
// C++ name: PVZ2UIStrechAndCenterImage
// Inheritance (RTTI primary bases): PVZ2UIStrechAndCenterImage -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UIStrechAndCenterImage : public Sexy_Widget {
public:
    // Member Fields (3 RtClass / accessed offsets):
    double f64_44; // +0x44
    float f32_48; // +0x48
    int64_t ptr_4c; // +0x4c

    // vtable[2] @ 0xc2f3b0 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PVZ2UIStrechAndCenterImage;
        RtWeakPtr_Reset_0x14d9154((this + 0xb8));
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0xc2f3b0..0xc2f3e4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc2f3e4 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PVZ2UIStrechAndCenterImage;
        RtWeakPtr_Reset_0x14d9154((this + 0xb8));
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0xc2f3e4..0xc2f420: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0xc2f428 (752 bytes, 188 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 184));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((this + 184));
        x21 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x22 != 0) {
                sub_154e9ac(arg1);
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                local_0 = 0;
                local_8 = (int64_t)(this->ptr_4c);
                sub_a3cf74(x22, sp, /* sret_x8= */ &local_10);
                d0 = (double)(simd_add_2s(*(double*)(&local_10), this->f64_44)); // 0xc2f53c
                *(double*)(&local_10) = d0;
                auto call_10_3 = RtObjectIdMgr_GetInstance_0x14ead90(d0, *(double*)(&local_10));
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_3, x20, /* sret_x8= */ sp);
                auto call_10_5 = RtWeakPtr_IsNull_0x14d926c(sp);
                x21 = (int64_t)(call_10_3);
                if (((call_10_5) & 1) == 0) {
                    auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_11_1)));
                    x0 = (int64_t)(call_11_2);
                    if (x0 != 0) {
                        auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x21 = (int64_t)(call_12_1);
                        goto loc_c2f594;
                    }
                }
                x21 = 0;
                loc_c2f594:
                RtWeakPtr_Reset_0x14d9154(sp);
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_18_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_2, x20, /* sret_x8= */ &local_20);
                auto call_18_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                int64_t prev_x22_18 = x22;
                x22 = (int64_t)(call_18_2);
                x24 = (int64_t)(*(int32_t*)((char*)(prev_x22_18) + 0x48));
                if (((call_18_4) & 1) == 0) {
                    auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                    auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_19_1)));
                    x0 = (int64_t)(call_19_2);
                    if (x0 != 0) {
                        auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                        x20 = (int64_t)(call_20_1);
                        goto loc_c2f648;
                    }
                }
                x20 = 0;
                loc_c2f648:
                RtWeakPtr_Reset_0x14d9154(&local_20);
                local_0 = 0;
                local_8 = (int64_t)(((int32_t)x24));
                sub_1550598(arg1, x21, &local_10, sp);
                auto call_22_3 = sub_154eb48(arg1);
                x0 = (int64_t)(call_22_3);
            }
        }
        return x0;
        // 0xc2f428..0xc2f718: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (7 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa3cf74 (140 bytes, 35 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3cf74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        s2 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x48))); // 0xa3cf80
        s3 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0xa3cf84
        float fv0_1 = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)))))) / ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)))))));
        nzcv = arm64_fcmp_nzcv((s2 / s3), fv0_1); // 0xa3cf98
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
        s0 = (float)(((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)))))));
        s1 = (float)(((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)))))));
        s2 = (float)((s2 / s3));
        if (s2 > fv0_1) {
            float prev_s1_1_1 = s1;
            s1 = (float)(simd_scvtf(*(float*)((char*)(x1) + 0x4))); // 0xa3cfb8
            x10 = (int64_t)(((int32_t)((s0 / s2))));
            x11 = (int64_t)(((int32_t)((((prev_s1_1_1 - (s0 / s2)) * 0.5f) + s1))));
            x12 = (int64_t)(*(int32_t*)(x1));
        } else {
            float prev_s1_2_1 = s1;
            s1 = (float)(simd_scvtf(*(float*)(x1))); // 0xa3cfe4
            x9 = (int64_t)(((int32_t)((s2 * s1))));
            x11 = (int64_t)(*(int32_t*)((char*)(x1) + 0x4));
            x12 = (int64_t)(((int32_t)((((s0 - (s2 * prev_s1_2_1)) * 0.5f) + s1))));
        }
        *(int32_t*)(x8) = ((int32_t)x12);
        *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x11);
        *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x9);
        *(int32_t*)((char*)(x8) + 0xc) = ((int32_t)x10);
        return x0;
        // 0xa3cf74..0xa3d000: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x241c1f0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0xc2f3b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xc2f3e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x14cc4f8  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0xc2f428  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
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
};
