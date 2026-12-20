// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UIPresentOpener | VTable: 0x239f5b0 (92 virtual slots) | type_info 0x239f8b0
// C++ name: PVZ2UIPresentOpener
// Inheritance (RTTI primary bases): PVZ2UIPresentOpener -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UIPresentOpener : public Sexy_Widget {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    float f32_d8; // +0xd8
    float f32_dc; // +0xdc
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8

    // vtable[2] @ 0x7f43a4 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PVZ2UIPresentOpener;
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 1);
        x0 = (int64_t)(this->ptr_e0);
        if (x0 != 0) {
            this->ptr_e8 = x0;
            operator_delete@plt(x0);
        }
        OwnedResourceManager_vfunc_0_0x134678c((this + 184));
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x7f43a4..0x7f441c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x7f441c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZ2UIPresentOpener_vfunc_2_0x7f43a4(this);
        return operator_delete@plt(this);
        // 0x7f441c..0x7f4440: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x7f4b70 (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x22 = (int64_t)(this->ptr_e0);
        if ((x0->ptr_e8 - x0->ptr_e0) == 8) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->f32_d8), this->f32_dc); // 0x7f4bec
            if ((((TimeMgr*)(x20))->m_curTime - this->f32_d8) > this->f32_dc) {
                x19 = (int64_t)(*(int64_t*)(x22));
                if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xec))) == 0) {
                    local_0 = 0;
                    local_0 = 8;
                    local_10 = 0;
                    local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                    auto call_5_1 = sub_9dbce4(*(int64_t*)((char*)(x19) + 0xc0), sp, 0, &local_18);
                    x0 = (int64_t)(call_5_1);
                    if (((local_0) & 1) != 0) {
                        auto call_6_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_6_1);
                    }
                    *(uint8_t*)((char*)(x19) + 0xec) = 1;
                }
            }
        }
        return x0;
        // 0x7f4b70..0x7f4cac: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[37] @ 0x7f4cac (556 bytes, 139 instructions)
    // floats: [0.5,0.5]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
        local_10 = 0;
        local_18 = 0;
        auto call_0_3 = sub_5d7904(g_data_0x25712d8);
        auto call_0_4 = sub_5d7904(g_data_0x25712d8);
        float fv0_5 = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_3) + 0x48)))))) - ((float)((int32_t)(((int32_t)(((int32_t)(call_0_2))))))));
        s4 = (float)(simd_scvtf(*(float*)((char*)(call_0_4) + 0x4c))); // 0x7f4d2c
        nzcv = arm64_fcmp_nzcv((fv0_5 / s4), (((float)((int32_t)(((int32_t)(this->i32_4c))))) / ((float)((int32_t)(((int32_t)(this->i32_50))))))); // 0x7f4d40
        x8 = (int64_t)(this->i32_4c);
        x9 = (int64_t)(this->i32_50);
        s0 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(call_0_2))))))));
        s1 = (float)(((float)((int32_t)(((int32_t)(this->i32_4c))))));
        s2 = (float)(((float)((int32_t)(((int32_t)(this->i32_50))))));
        s3 = (float)((fv0_5 / s4));
        if (s3 > (((float)((int32_t)(((int32_t)(x8))))) / ((float)((int32_t)(((int32_t)(x9))))))) {
            x9 = (int64_t)(((int32_t)((s1 / s3))));
            x10 = (int64_t)(((int32_t)(((s2 - (s1 / s3)) * 0.5f))));
        } else {
            x8 = (int64_t)(((int32_t)((s3 * s2))));
            x10 = 0;
            s0 = (float)((((s1 - (s3 * s2)) * 0.5f) + s0));
        }
        local_18 = (int64_t)(((int32_t)x8));
        local_10 = (int64_t)(((int32_t)(((int32_t)(s0)))));
        auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x25712d8, /* sret_x8= */ &local_20);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, &local_20, /* sret_x8= */ sp);
        auto call_3_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_3_1);
        if (((call_3_4) & 1) == 0) {
            auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_4_1)));
            x0 = (int64_t)(call_4_2);
            if (x0 != 0) {
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_5_1);
                goto loc_7f4df0;
            }
        }
        x20 = 0;
        loc_7f4df0:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x20 != 0) {
            auto call_8_1 = sub_152282c();
            auto vcall_8_2 = x20->vfunc_4(call_8_1);
            x20 = (int64_t)(((((vcall_8_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_9_2 = sub_5d7904(g_data_0x25712d8);
        auto call_9_3 = sub_5d7904(g_data_0x25712d8);
        sub_1550598(arg1, x20, &local_10, sp);
        auto call_9_5 = sub_154eb48(arg1);
        x0 = (int64_t)(call_9_5);
        return x0;
        // 0x7f4cac..0x7f4ed8: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // vtable[52] @ 0x7f4b4c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_52_0x14cc354(this);
        return sub_7f468c(this);
        // 0x7f4b4c..0x7f4b70: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7f438c (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f438c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x7f438c..0x7f43a4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7f468c (592 bytes, 148 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_7f468c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s10 = 0.0f;
        double d0 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
        auto call_0_2 = sub_5d7904(g_data_0x25712d8);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_0_2) + 0x48))); // 0x7f46f8
        auto call_0_3 = sub_5d7904(g_data_0x25712d8, s0);
        s3 = (float)(simd_scvtf(*(float*)((char*)(call_0_3) + 0x4c))); // 0x7f470c
        s1 = (float)(simd_scvtf(this->f32_4c)); // 0x7f4710
        float prev_s0_0_4 = s0;
        s0 = (float)(simd_scvtf(this->f32_50)); // 0x7f4714
        nzcv = arm64_fcmp_nzcv(((prev_s0_0_4 - ((float)((int32_t)(((int32_t)(call_0_1)))))) / s3), (s1 / s0)); // 0x7f4720
        x0 = (int64_t)(call_0_3);
        x22 = 0x25a4618;
        s2 = (float)(((prev_s0_0_4 - ((float)((int32_t)(((int32_t)(call_0_1)))))) / s3));
        s8 = (float)(((float)((int32_t)(((int32_t)(call_0_1))))));
        if (s2 > (s1 / s0)) {
            s0 = (float)(((float)((int32_t)(((int32_t)(((int32_t)((s1 / s2)))))))));
        } else {
            float prev_s1_2 = s1;
            s1 = (float)(((float)((int32_t)(((int32_t)(((int32_t)((s2 * s0)))))))));
            s8 = (float)((((prev_s1_2 - (s2 * s0)) * 0.5f) + s8));
        }
        x8 = (int64_t)((this->ptr_e8 - this->ptr_e0));
        if (x8 != 0) {
            *(__int128*)(&local_0) = simd_splat_f64x2(0.5);
            x23 = 0;
            x25 = 10;
            x26 = (int64_t)(((int32_t)((s0 * 0.8f))));
            x27 = (int64_t)(((int32_t)((s1 / ((float)((uint64_t)(((int64_t)(x8) >> 3))))))));
            x28 = (int64_t)(((int32_t)(((s0 - (s0 * 0.8f)) * 0.5f))));
            float prev_s8_4 = s8;
            s8 = (float)((s1 / ((float)((uint64_t)(((int64_t)(x8) >> 3))))));
            d9 = (double)(0.5);
            s10 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(prev_s8_4))))))));
            do {
                local_18 = (int64_t)(((int32_t)(((int32_t)(((s8 * ((float)((int32_t)x23))) + s10))))));
                local_1c = (int64_t)(((int32_t)x28));
                local_20 = (int64_t)(((int32_t)x27));
                local_24 = (int64_t)(((int32_t)x26));
                auto call_5_1 = sub_6d0e74(*(int64_t*)(x22), 0, ((s8 * ((float)((int32_t)x23))) + s10));
                auto call_5_2 = sub_6d0e74(*(int64_t*)(x22), ((((int32_t)(*(uint8_t*)((char*)(x24) + 0x3b0))) != 0) ? ((int32_t)x25) : 0));
                d0 = (double)(simd_scvtf_2d(0.0f)); // 0x7f4804
                auto v5_3 = ((((int32_t)(std::bit_cast<uint32_t>(*(double*)(&local_20)))) >= 0) ? ((int32_t)(std::bit_cast<uint32_t>(*(double*)(&local_20)))) : (((int32_t)(std::bit_cast<uint32_t>(*(double*)(&local_20)))) + 1));
                auto v5_4 = ((((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_24)))) >= 0) ? ((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_24)))) : (((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_24)))) + 1));
                d0 = (double)(simd_fmul_2d(d0, *(__int128*)(&local_0))); // 0x7f4824
                auto v5_5 = (((int32_t)(((int32_t)(((int32_t)(v5_3))) >> 1))) + ((int32_t)((((int32_t)(local_18)) + ((int32_t)(((int32_t)(call_5_1))))))));
                d0 = (double)(simd_fcvtzs_2d(d0)); // 0x7f4838
                auto v5_6 = (((int32_t)(((int32_t)(((int32_t)(v5_4))) >> 1))) + ((int32_t)((((int32_t)(local_1c)) + ((int32_t)(call_5_2))))));
                d0 = (double)(simd_xtn_2s(d0)); // 0x7f4848
                *(double*)(&local_20) = d0;
                auto v5_7 = ((int32_t)((((double)((int32_t)(((int32_t)((-((int32_t)(((int32_t)(((int32_t)(v5_3))) >> 1))))))))) * d9)));
                auto v5_8 = ((int32_t)((((double)((int32_t)(((int32_t)((-((int32_t)(((int32_t)(((int32_t)(v5_4))) >> 1))))))))) * d9)));
                local_18 = (int64_t)(((int32_t)((((int32_t)(v5_5)) + ((int32_t)(v5_7))))));
                local_1c = (int64_t)(((int32_t)((((int32_t)(v5_6)) + ((int32_t)(v5_8))))));
                auto vcall_5_9 = ((RtObject*)(*(int64_t*)((char*)(this->ptr_e0) + (x23 << 3))))->vfunc_53(&local_18, (((double)((int32_t)(((int32_t)((-((int32_t)(((int32_t)(((int32_t)(v5_4))) >> 1))))))))) * d9), (((double)((int32_t)(((int32_t)((-((int32_t)(((int32_t)(((int32_t)(v5_3))) >> 1))))))))) * d9));
                x0 = (int64_t)(vcall_5_9);
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((this->ptr_e8 - this->ptr_e0)) >> 3)) > (uint64_t)(x23));
        }
        return x0;
        // 0x7f468c..0x7f48dc: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x239f5b0) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x7f43a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7f441c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x7f4b70  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x7f4cac  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [52] 0x7f4b4c  own implementation (rendered above); introduced by Sexy::Widget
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
