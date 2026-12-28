// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZ2UIProgressBar | VTable: 0x239d910 (92 virtual slots) | type_info 0x239dbf0
// C++ name: PVZ2UIProgressBar
// Inheritance (RTTI primary bases): PVZ2UIProgressBar -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class PVZ2UIProgressBar : public Sexy_Widget {
public:
    // Member Fields (11 RtClass / accessed offsets):
    float f32_b8; // +0xb8
    float f32_bc; // +0xbc
    uint8_t u8_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    float f32_110; // +0x110
    float f32_114; // +0x114
    float f32_118; // +0x118
    float f32_11c; // +0x11c
    int32_t i32_120; // +0x120
    uint8_t u8_124; // +0x124
    uint8_t u8_125; // +0x125

    // vtable[2] @ 0x7e119c (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PVZ2UIProgressBar;
        x0 = (int64_t)(this->ptr_c8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_c8 = 0;
        }
        OwnedResourceManager_vfunc_0_0x134678c((this + 208));
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x7e119c..0x7e11ec: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7e11ec (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PVZ2UIProgressBar;
        x0 = (int64_t)(this->ptr_c8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_c8 = 0;
        }
        OwnedResourceManager_vfunc_0_0x134678c((this + 208));
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0x7e11ec..0x7e1244: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x7e1244 (816 bytes, 204 instructions)
    // floats: [0.001,0.3,1,1,100,0]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x19 = (int64_t)(this);
        s9 = (float)(this->f32_b8);
        if (((int32_t)(x19->u8_124)) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(fabsf((this->f32_114 - this->f32_110)), 0.001f); // 0x7e12d4
            x0 = (int64_t)(this->i32_120);
            s0 = (float)(this->f32_110);
            s1 = (float)((this->f32_114 - this->f32_110));
            if (fabsf((this->f32_114 - s0)) >= 0.001f) goto loc_7e1380;
            loc_7e12dc: // loop header
            if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_7e13c8;
            }
            this->f32_b8 = this->f32_11c;
            s10 = (float)(this->f32_11c);
            if (x20 != 0) goto loc_7e1404;
            goto loc_7e13d4;
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x22 = (int64_t)((this + 188));
        if (x20 == 0) {
            auto call_9_1 = operator_new@plt(104);
            memset@plt(call_9_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_9_1;
            *(int64_t*)(call_9_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_9_1);
        }
        *(float*)(&local_0) = (s9 + (((TimeMgr*)(x20))->m_deltaTime * 0.3f));
        nzcv = arm64_fcmp_nzcv((s9 + (((TimeMgr*)(x20))->m_deltaTime * 0.3f)), this->f32_bc); // 0x7e1364
        float fv10_1 = std::bit_cast<float>(((int32_t)(*(int32_t*)((((s9 + (((TimeMgr*)(x20))->m_deltaTime * 0.3f)) < this->f32_bc) ? sp : x22)))));
        this->i32_b8 = ((int32_t)(*(int32_t*)((((s9 + (((TimeMgr*)(x20))->m_deltaTime * 0.3f)) < this->f32_bc) ? sp : x22))));
        s10 = (float)(fv10_1);
        if (x20 == 0) {
            loc_7e13d4:
            auto call_17_1 = operator_new@plt(104);
            memset@plt(call_17_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_17_1;
            *(int64_t*)(call_17_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_17_1);
        }
        loc_7e1404:
        nzcv = arm64_fcmp_nzcv(s9, 1.0f); // 0x7e140c
        s0 = (float)(1.0f);
        s8 = (float)(((TimeMgr*)(x20))->m_deltaTime);
        if (s9 < s0) {
            nzcv = arm64_fcmp_nzcv(s10, s0); // 0x7e1414
            if (s10 >= s0) {
                this->u8_c0 = 0;
                local_0 = 0;
                local_0 = 6;
                local_10 = 0;
                local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x7e1574);
                sub_9dbce4(*(int64_t*)((this + 0xc8)), sp, 0, &local_18);
                x22 = (int64_t)((this + 0xc8));
                if (((local_0) & 1) == 0) goto loc_7e14d8;
                operator_delete@plt(local_10);
                goto loc_7e14d8;
            }
        }
        nzcv = arm64_fcmp_nzcv(s10, s0); // 0x7e14a0
        if (s10 < s0) {
            *(uint8_t*)((char*)((this + 0xc8)) - 0x8) = 0;
            sub_9ddfd4(*(int64_t*)((this + 0xc8)), ((float)((int32_t)(((int32_t)(((int32_t)((s10 * 100.0f)))))))));
            x22 = (int64_t)((this + 0xc8));
            s8 = (float)(0.0f);
        } else {
            x22 = (int64_t)((this + 200));
        }
        loc_7e14d8:
        x19 = (int64_t)(*(int64_t*)(x22));
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_27_1 = sub_9dcc10(x19, ((TimeMgr*)(x20))->m_curTime, d8);
        x0 = (int64_t)(call_27_1);
        return x0;
        loc_7e1380:
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x20))->m_curTime - s0) / s1), 0.0f); // 0x7e138c
        s0 = (float)(((((TimeMgr*)(x20))->m_curTime - s0) / s1));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7e1398
            if (s0 >= 1.0f) goto loc_7e12dc;
            auto call_14_1 = sub_7ca638();
            this->f32_b8 = (this->f32_118 + (call_14_1 * (this->f32_11c - this->f32_118)));
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            s10 = (float)((this->f32_118 + (call_14_1 * (this->f32_11c - this->f32_118))));
            if (x20 != 0) goto loc_7e1404;
            goto loc_7e13d4;
        }
        loc_7e13c8:
        this->f32_b8 = this->f32_118;
        s10 = (float)(this->f32_118);
        if (x20 != 0) goto loc_7e1404;
        goto loc_7e13d4;
        // 0x7e1244..0x7e1574: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // vtable[37] @ 0x7e1580 (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_8 = 0;
        if (((int32_t)(this->u8_125)) != 0) {
            auto call_1_1 = sub_5e7aa4(g_data_0x2570e30);
            auto call_1_2 = sub_5d7904(g_data_0x2570e30);
            sub_152365c(call_1_2, 0, /* sret_x8= */ &local_8);
            sub_1550598(arg1, call_1_1, (this + 256), &local_8);
            sub_154e9ac(arg1);
            s0 = (float)(simd_scvtf(*(float*)((char*)((this + 0xf0)) + 0x8))); // 0x7e1614
            sub_1551b30(arg1, *(int32_t*)((this + 0xf0)), *(int32_t*)((char*)((this + 0xf0)) + 0x4), ((int32_t)((*(float*)((char*)((this + 0xf0)) - 0x38) * s0))), *(int32_t*)((char*)((this + 0xf0)) + 0xc), (*(float*)((char*)((this + 0xf0)) - 0x38) * s0), *(float*)((char*)((this + 0xf0)) - 0x38));
            auto call_1_7 = sub_5e7aa4(g_data_0x2570e58);
            auto call_1_8 = sub_5d7904(g_data_0x2570e58);
            sub_152365c(call_1_8, 0, /* sret_x8= */ &local_8);
            sub_1550598(arg1, call_1_7, (this + 0xf0), &local_8);
            sub_154eb48(arg1);
        }
        auto call_2_1 = sub_9dcc7c(this->ptr_c8, arg1);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x7e1580..0x7e16c4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7e1574 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e1574(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xc0) = 1;
        return;
        // 0x7e1574..0x7e1580: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7e1860 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e1860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x7e1860..0x7e187c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9ddfd4 (196 bytes, 49 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ddfd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        local_10 = -1;
        local_14 = -1;
        auto call_0_1 = sub_153ffe4(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18), (arg0 + 56), &local_14, &local_10);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(local_10);
        x9 = (int64_t)(local_14);
        if ((((int32_t)((((int32_t)(x8)) | ((int32_t)(x9))))) & (1ULL << 31)) == 0) {
            nzcv = arm64_fcmp_nzcv((((float)((int32_t)x9)) + farg0), ((float)((int32_t)x8))); // 0x9de040
            *(float*)(&local_4) = ((float)((int32_t)x8));
            *(float*)(&local_8) = (((float)((int32_t)x9)) + farg0);
            auto v1_1 = (((((float)((int32_t)x9)) + farg0) > ((float)((int32_t)x8))) ? &local_4 : &local_8);
            *(float*)(&local_c) = ((float)((int32_t)x9));
            nzcv = arm64_fcmp_nzcv(*(float*)(v1_1), ((float)((int32_t)x9))); // 0x9de05c
            *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc) = ((int32_t)(*(int32_t*)(((*(float*)(v1_1) > ((float)((int32_t)x9))) ? v1_1 : &local_c))));
        }
        return x0;
        // 0x9ddfd4..0x9de098: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x239d910) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x7e119c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x7e11ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x7e1244  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x7e1580  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
