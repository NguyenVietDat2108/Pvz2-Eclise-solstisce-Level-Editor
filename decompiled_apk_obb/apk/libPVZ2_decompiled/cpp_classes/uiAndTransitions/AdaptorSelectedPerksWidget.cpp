// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorSelectedPerksWidget | VTable: 0x23ae200 (101 virtual slots) | type_info 0x23ae5b0 | sizeof: 0x178 (376 bytes)
// C++ name: AdaptorSelectedPerksWidget
// Inheritance (RTTI primary bases): AdaptorSelectedPerksWidget -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x23ae538 (offset_to_top -184, 9 slots): 0x8f8bd0, 0x8f8bd8, 0x5afa00, 0x5afa04, 0x8f7e60, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23ae590 (offset_to_top -192, 4 slots): 0x8f8c00, 0x8f8c08, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorSelectedPerksWidget : public HotUIAdaptor {
public:
    // Member Fields (12 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t m_selectedPerksButtons; // +0x110 (AdaptorSelectedPerksWidget :: std::vector<ref(HotUIButton)>, default=[])
    int64_t m_selectedPerksButtons_end; // +0x118 (AdaptorSelectedPerksWidget::m_selectedPerksButtons.__end_ :: int64_t)
    int64_t m_selectedPerksButtons_cap; // +0x120 (AdaptorSelectedPerksWidget::m_selectedPerksButtons.__end_cap_ :: int64_t)
    int64_t m_selectedPerks; // +0x128 (AdaptorSelectedPerksWidget :: std::vector<std::string>, default=[])
    int64_t m_selectedPerks_end; // +0x130 (AdaptorSelectedPerksWidget::m_selectedPerks.__end_ :: int64_t)
    uint8_t u8_140; // +0x140
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168

    // vtable[0] @ 0x8f75c0 (104 bytes, 26 instructions)
    // strings: ["AdaptorSelectedPerksWidget"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573388));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573388) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorSelectedPerksWidget", call_1_2, &AdaptorSelectedPerksWidget_construct_0x8f7628);
            AdaptorSelectedPerksWidget_registerClass_0x8f7668();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573388));
        }
        return x0;
        // 0x8f75c0..0x8f7628: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8f7748 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8f7748..0x8f7750: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8f8ae8 (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorSelectedPerksWidget + 840)), 1, (&vtable_AdaptorSelectedPerksWidget + 928));
        this->vtable = &vtable_AdaptorSelectedPerksWidget;
        this->u8_b8 = fv0_1;
        x0 = (int64_t)(this->ptr_160);
        if (x0 != 0) {
            this->ptr_168 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_148);
        if (x0 != 0) {
            this->ptr_150 = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->m_selectedPerks);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_selectedPerks_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_selectedPerks);
                goto loc_8f8b80;
            }
            x0 = (int64_t)(x20);
            loc_8f8b80:
            this->m_selectedPerks_end = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_selectedPerksButtons);
        if (x0 != 0) {
            this->m_selectedPerksButtons_end = x0;
            operator_delete@plt(x0);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x8f8ae8..0x8f8bac: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8f8bac (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorSelectedPerksWidget_vfunc_2_0x8f8ae8(this);
        return operator_delete@plt(this);
        // 0x8f8bac..0x8f8bd0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x8f7e68 (656 bytes, 164 instructions)
    // floats: [0.001,1]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d2 = 0.0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_140)) != 0) {
            x8 = (int64_t)((((int64_t)((this->ptr_150 - this->ptr_148)) >> 2) * 0x6db6db6db6db6db7));
            x21 = 0x6db6db6db6db6db7;
            if (((int32_t)(x8)) >= 1) {
                x25 = (int64_t)((((int32_t)(x8)) + 1));
                x26 = (int64_t)(((((int64_t)((uint64_t)(x8) << 32)) >> 30) - 4));
                x27 = (int64_t)((0xffffffffffffffe4 + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(28))));
                x28 = (int64_t)(&vtable_TimeMgr);
                s8 = (float)(0.001f);
                s9 = (float)(1.0f);
                do {
                    x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    if (x20 == 0) {
                        auto call_4_1 = operator_new@plt(104);
                        memset@plt(call_4_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_4_1;
                        *(int64_t*)(call_4_1) = x28;
                        x20 = (int64_t)(call_4_1);
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), *(float*)((char*)((this->ptr_148 + x27)) + 0x4)); // 0x8f7f2c
                    x22 = (int64_t)((this->ptr_148 + x27));
                    x24 = (int64_t)(this->ptr_148);
                    s0 = (float)(*(float*)((char*)((this->ptr_148 + x27)) + 0x4));
                    if (*(float*)((char*)(x20) + 0x24) < *(float*)((char*)(x22) + 0x4)) {
                        if (x20 == 0) {
                            auto call_7_1 = operator_new@plt(104);
                            memset@plt(call_7_1, 0, 104);
                            *(int64_t*)((char*)(x23) + 0x10) = call_7_1;
                            *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                            x20 = (int64_t)(call_7_1);
                            s0 = (float)(*(float*)((char*)(x22) + 0x4));
                        }
                        nzcv = arm64_fcmp_nzcv(fabsf((s0 - *(float*)((x24 + x27)))), s8); // 0x8f7f7c
                        x0 = (int64_t)(*(int32_t*)((char*)((x24 + x27)) + 0x18));
                        s0 = (float)((s0 - *(float*)((x24 + x27))));
                        s1 = (float)(*(float*)((x24 + x27)));
                        if (fabsf(s0) >= s8) goto loc_8f8058;
                        loc_8f7f84: // loop header
                        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_8f8098;
                        }
                        d0 = (double)(*(double*)((char*)((x24 + x27)) + 0x10));
                        goto loc_8f80a0;
                    }
                    auto v12_1 = *(int64_t*)(*(int64_t*)((char*)(this->m_selectedPerksButtons) + (*(int32_t*)((char*)(this->ptr_160) + x26) << 3)));
                    ((RtObject*)(*(int64_t*)((char*)(this->m_selectedPerksButtons) + (*(int32_t*)((char*)(this->ptr_160) + x26) << 3))))->vfunc_54(*(int32_t*)((char*)(x22) + 0x10), *(int32_t*)((char*)(x22) + 0x14));
                    auto v12_3 = *(int64_t*)(*(int64_t*)((char*)(this->m_selectedPerksButtons) + (*(int32_t*)((char*)(this->ptr_160) + x26) << 3)));
                    auto vcall_12_4 = ((RtObject*)(*(int64_t*)((char*)(this->m_selectedPerksButtons) + (*(int32_t*)((char*)(this->ptr_160) + x26) << 3))))->vfunc_50(0);
                    x0 = (int64_t)(vcall_12_4);
                    x20 = (int64_t)((this->ptr_148 + x27));
                    x22 = (int64_t)((((int64_t)((this->ptr_150 - ((this->ptr_148 + x27) + 28))) >> 2) * x21));
                    if ((this->ptr_150 - (x20 + 28)) != 0) {
                        auto call_13_1 = memmove@plt(x20);
                        x0 = (int64_t)(call_13_1);
                    }
                    this->ptr_150 = (x20 + (x22 * 28));
                    x8 = (int64_t)((x20 + (x22 * 28)));
                    x20 = (int64_t)((this->ptr_160 + x26));
                    x22 = (int64_t)(((int64_t)((this->ptr_168 - ((this->ptr_160 + x26) + 4))) >> 2));
                    if ((this->ptr_168 - (x20 + 4)) != 0) {
                        auto call_15_1 = memmove@plt(x20);
                        x0 = (int64_t)(call_15_1);
                        x8 = (int64_t)(this->ptr_150);
                    }
                    this->ptr_168 = (x20 + (x22 << 2));
                    if (this->ptr_148 == x8) {
                        this->u8_140 = 0;
                    }
                    loc_8f80c4:
                    x25 = (int64_t)((x25 - 1));
                    x26 = (int64_t)((x26 - 4));
                    x27 = (int64_t)((x27 - 28));
                } while (x25 > 1);
            }
        }
        return x0;
        loc_8f8058:
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s1) / s0), 0.0f); // 0x8f8064
        s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s1) / s0));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, s9); // 0x8f806c
            if (s0 >= s9) goto loc_8f7f84;
            auto call_20_1 = sub_7ca638();
            d2 = (double)(simd_sub_2s(*(double*)((char*)((x24 + x27)) + 0x10), *(double*)((char*)((x24 + x27)) + 0x8))); // 0x8f8080
            d2 = (double)(simd_scvtf_2s(d2)); // 0x8f8084
            d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((simd_lane_f32(d2, 0) * call_20_1), (simd_lane_f32(d2, 1) * call_20_1)))); // 0x8f808c
            d0 = (double)(simd_add_2s(*(double*)((char*)((x24 + x27)) + 0x8), d0)); // 0x8f8090
            goto loc_8f80a0;
        }
        loc_8f8098:
        d0 = (double)(*(double*)((char*)((x24 + x27)) + 0x8));
        loc_8f80a0:
        auto v22_1 = *(int64_t*)(*(int64_t*)((char*)(this->m_selectedPerksButtons) + (*(int32_t*)((char*)(this->ptr_160) + x26) << 3)));
        auto vcall_22_2 = ((RtObject*)(*(int64_t*)((char*)(this->m_selectedPerksButtons) + (*(int32_t*)((char*)(this->ptr_160) + x26) << 3))))->vfunc_54(std::bit_cast<uint32_t>(s0), std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)));
        x0 = (int64_t)(vcall_22_2);
        goto loc_8f80c4;
        // 0x8f7e68..0x8f80f8: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x8f7ce8 (376 bytes, 94 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this);
        x22 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int64_t)((x0->m_selectedPerksButtons_end - x0->m_selectedPerksButtons)) >> 3)) > (uint64_t)(x22)) {
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256b2a8));
            if (x19 == 0) {
                operator_new@plt(56);
                sub_9ac9b4();
                x19 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2a8));
            }
            local_10 = 0;
            local_0 = 0;
            x8 = (int64_t)(this->m_selectedPerks);
            x9 = (int64_t)((this->m_selectedPerks + (x22 * 24)));
            if ((((int32_t)(*(uint8_t*)((x8 + (x22 * 24))))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x9);
            } else {
                int64_t prev_x8_5 = x8;
                x8 = (int64_t)((x8 + (x22 * 24)));
                x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_5 + (x22 * 24))) + 0x8));
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_8f7e30;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x20 != 0) goto loc_8f7dd4;
                    goto loc_8f7de4;
                }
                auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_9_1);
                loc_8f7dd4:
                memcpy@plt(x22, x21, x20);
                loc_8f7de4:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            auto call_12_1 = sub_9ae3a8(x19, sp);
            x0 = (int64_t)(call_12_1);
            if (((local_0) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_13_1);
            }
        }
        return x0;
        loc_8f7e30:
        throw_length_error_0x5ac64c(sp);
        // 0x8f7ce8..0x8f7e60: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 12 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // vtable[99] @ 0x8f80f8 (340 bytes, 85 instructions)
    // strings: ["SelectedPerksList"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        std::string sso_0 = "SelectedPerksList";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_0_1);
        sub_11ff69c(x20, /* sret_x8= */ sp);
        x0 = (int64_t)(this->m_selectedPerksButtons);
        if (x0 != 0) {
            this->m_selectedPerksButtons_end = x0;
            auto call_3_1 = operator_delete@plt(x0);
            *(int64_t*)(&this->m_selectedPerksButtons) = 0;
            *(int64_t*)((char*)(&this->m_selectedPerksButtons) + 0x8) = 0;
            *(int64_t*)((char*)(&this->m_selectedPerksButtons) + 0x10) = 0;
            x0 = (int64_t)(call_3_1);
        }
        this->m_selectedPerksButtons = local_0;
        this->m_selectedPerksButtons_end = local_8;
        this->m_selectedPerksButtons_cap = local_10;
        x8 = (int64_t)(local_0);
        if (local_8 != x8) {
            x20 = 0;
            x21 = (int64_t)((this + 184));
            do {
                sub_a3b324(*(int64_t*)((char*)(x8) + (x20 << 3)), ((int32_t)x20), x21);
                sub_a3b590(*(int64_t*)((char*)(this->m_selectedPerksButtons) + (x20 << 3)), 0);
                auto v6_3 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(this->m_selectedPerksButtons) + (x20 << 3)))) + 0x190);
                auto vcall_6_4 = ((RtObject*)(*(int64_t*)((char*)(this->m_selectedPerksButtons) + (x20 << 3))))->vfunc_50(1);
                x0 = (int64_t)(vcall_6_4);
                x8 = (int64_t)(this->m_selectedPerksButtons);
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(((int64_t)((x8_end - x8)) >> 3)) > (uint64_t)(x20));
        }
        return x0;
        // 0x8f80f8..0x8f824c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62ed44 (100 bytes, 25 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62ed44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_139f014((x0 + 16));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    return sub_62eda8(sret_x8, (x0 + 40));
                }
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return x0;
        // 0x62ed44..0x62eda8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x62eda8 (388 bytes, 97 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62eda8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x22) >> 59) != 0) goto loc_62eecc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_62eec4;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_62ee78;
                            goto loc_62ee88;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_62ee78:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_62ee88:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x25) + 0x18);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x25 = (int64_t)((x25 + 32));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_62eec4:
        throw_length_error_0x5ac64c(x20);
        loc_62eecc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x62eda8..0x62ef2c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x63589c (264 bytes, 66 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63589c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x20) >> 60) != 0) goto loc_635938;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 4));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 16));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                } while (x20 != x22);
            }
        }
        return x0;
        loc_635938:
        throw_length_error_0x5ac8b8(arg0);
        // 0x63589c..0x6359a4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x7d3904 (280 bytes, 70 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d3904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x7d3904..0x7d3a1c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x829f48 (140 bytes, 35 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_829f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(arg0, sp);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x829f48..0x829fd4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x8f7558 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto AdaptorSelectedPerksWidget_getRtClass_0x8f7558(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573388));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573388) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorSelectedPerksWidget", call_1_2, &AdaptorSelectedPerksWidget_construct_0x8f7628);
            AdaptorSelectedPerksWidget_registerClass_0x8f7668();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573388));
        }
        return x0;
        // 0x8f7558..0x8f75c0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8f7628 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto AdaptorSelectedPerksWidget_construct_0x8f7628(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(376);
        sub_8f7a74();
        return call_0_1;
        // 0x8f7628..0x8f7668: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8f7668 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto AdaptorSelectedPerksWidget_registerClass_0x8f7668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("AdaptorSelectedPerksWidget") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorSelectedPerksWidget");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorSelectedPerksWidget_buildSymbols_0x8f7750, 376, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8f7668..0x8f7748: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8f7750 (804 bytes, 201 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto AdaptorSelectedPerksWidget_buildSymbols_0x8f7750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2573388));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573388) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorSelectedPerksWidget", call_1_2, &AdaptorSelectedPerksWidget_construct_0x8f7628);
            AdaptorSelectedPerksWidget_registerClass_0x8f7668();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2573388));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2573388));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573388) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorSelectedPerksWidget", call_3_2, &AdaptorSelectedPerksWidget_construct_0x8f7628);
            AdaptorSelectedPerksWidget_registerClass_0x8f7668();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2573388));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_selectedPerksButtons";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x9) = *(__int128*)((char*)("std::vector<HotUIButton*>") + 0x9);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<HotUIButton*>");
        *(uint8_t*)((char*)(call_6_2) + 0x19) = 0;
        auto call_6_3 = sub_8f8c30(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 272, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = 0;
        local_20 = 30;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sso_20 = "m_selectedPerks";
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        auto call_10_2 = sub_5c2ba8(arg0, sp);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &sso_20, 296, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x8f7750..0x8f7a74: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x8f7a74 (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f7a74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_81c094(arg0);
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorSelectedPerksWidget + 840)), 1, (&vtable_AdaptorSelectedPerksWidget + 928));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)(arg0) = &vtable_AdaptorSelectedPerksWidget;
        local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_bool_Sexy_Point);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x8f7c44);
        local_30 = (int64_t)(g_data_0x8f9138);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x9ac9a0, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x8f7c98);
        local_30 = (int64_t)(g_data_0x8f9158);
        auto call_0_4 = sub_96c4d8(*(int64_t*)(0x2513070), 0x9ac9a4, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x8f7a74..0x8f7c44: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x8f7c44 (84 bytes, 21 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f7c44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_8f82a4(arg0, arg1, 1, sp);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x8f7c44..0x8f7c98: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8f7c98 (80 bytes, 20 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f7c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_8f82a4(arg0, arg1, 0, sp);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x8f7c98..0x8f7ce8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8f7e60 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto AdaptorSelectedPerksWidget_0xb8_vfunc_4_0x8f7e60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorSelectedPerksWidget_vfunc_94_0x8f7ce8((this - 184));
        // 0x8f7e60..0x8f7e68: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8f82a4 (2116 bytes, 529 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f82a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d1 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_74 = 0, local_78 = 0, local_90 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        if (x8 != *(int64_t*)((char*)(x19) + 0x128)) {
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x130) = x23;
        if (*(int64_t*)(&g_data_0x256b2a8) == 0) {
            operator_new@plt(56);
            sub_9ac9b4();
        }
        auto call_7_1 = sub_9ad060(/* sret_x8= */ &local_78);
        local_74 = 0;
        x0 = (int64_t)(call_7_1);
        if (x8 == x24) {
            x8 = 0;
            x27 = 0;
            loc_8f8358: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x118) - *(int64_t*)((char*)(arg0) + 0x110))) >> 3));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x118) - x9)) >> 3)) > (uint64_t)(x27)) {
                if ((uint64_t)(x10) > (uint64_t)(x8)) {
                    do {
                        ((RtObject*)(*(int64_t*)((char*)(x9) + (x8 << 3))))->vfunc_50(1);
                        auto v11_2 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (local_74 << 3)))) + 0x160);
                        auto vcall_11_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (local_74 << 3))))->vfunc_44(0);
                        local_74 = (int64_t)(((int32_t)((local_74 + 1))));
                        x0 = (int64_t)(vcall_11_3);
                        x8 = (int64_t)((local_74 + 1));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
                    } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x118) - x9)) >> 3)) > (uint64_t)(x8));
                }
            }
            if (x24 == 0) goto loc_8f8974;
            if (arg0 == x24) goto loc_8f8968;
            do {
                RtWeakPtr_Reset_0x14d9154((x19 - 16));
                x19 = (int64_t)((x19 - 16));
            } while (x24 != x19);
            x0 = (int64_t)(local_78);
            goto loc_8f896c;
        }
        local_28 = (int64_t)((arg1 + 1));
        local_20 = (int64_t)((arg0 + 328));
        local_18 = (int64_t)((arg0 + 352));
        local_30 = (int64_t)((arg0 + 296));
        local_10 = (int64_t)(&vtable_TimeMgr);
        x23 = (int64_t)((&local_38 | 1));
        x27 = 0;
        s8 = (float)(0.5f);
        loc_8f8434: // loop header
        x26 = (int64_t)RtWeakPtr_Resolve((x24 + (x27 << 4)));
        x1 = (int64_t)((x28 + 40));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x26 != *(int64_t*)((char*)(arg0) + 0x138)) {
            *(int64_t*)((char*)(x26) + 0x8) = 0;
            *(int64_t*)((char*)(x26) + 0x10) = 0;
            *(int64_t*)(x26) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_8f84cc;
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x1);
            goto loc_8f8528;
        }
        sub_5ac6ac(local_30);
        loc_8f8534:
        x26 = (int64_t)(call_34_1);
        x24 = (int64_t)RtWeakPtr_Resolve((x27 + (local_74 << 4)));
        x8 = (int64_t)((x26 + 0x70));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x26 = (int64_t)((x8 + 1));
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(x26) + 0x80));
        }
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        auto call_41_1 = strlen@plt(x26);
        x27 = (int64_t)(call_41_1);
        if ((uint64_t)(x27) < (uint64_t)(-16)) {
            if ((uint64_t)(x27) < (uint64_t)(23)) {
                local_38 = (int64_t)(((int32_t)((x27 << 1))));
                x28 = (int64_t)(x23);
                if (x27 != 0) goto loc_8f8604;
                goto loc_8f8614;
            }
            auto call_45_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
            local_38 = (int64_t)((((x27 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(((x27 + 16) & 0xfffffffffffffff0));
            x28 = (int64_t)(call_45_1);
            loc_8f8604:
            memcpy@plt(x28, x26, x27);
            loc_8f8614:
            *(uint8_t*)((char*)(x28) + x27) = 0;
            sub_5b5dd8(&local_38, *(int32_t*)(0x2574508), /* sret_x8= */ &local_90);
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_90);
            RtWeakPtr_Reset_0x14d9154(&local_90);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            auto v49_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (local_74 << 3)))) + 0x160);
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (local_74 << 3))))->vfunc_44(1);
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, &local_68);
            RtWeakPtr_CopyAssign_0x14d920c((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (local_74 << 3)) + 600), &local_60);
            sub_a3a864(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (local_74 << 3)));
            sub_a3a9c4(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (local_74 << 3)));
            RtWeakPtr_Reset_0x14d9154(&local_60);
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_68);
            RtWeakPtr_CopyAssign_0x14d920c((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (local_74 << 3)) + 608), &local_58);
            sub_a3a864(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (local_74 << 3)));
            sub_a3a9c4(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (local_74 << 3)));
            RtWeakPtr_Reset_0x14d9154(&local_58);
            if ((((int32_t)x21) & 1) != 0) {
                x26 = (int64_t)(call_50_1);
                x24 = (int64_t)RtWeakPtr_Resolve((x27 + (local_74 << 4)));
                auto v54_2 = (((((int32_t)(*(uint8_t*)((x26 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x28))) >> 1) : *(int64_t*)((char*)((x26 + 0x28)) + 0x8));
                auto v54_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(v54_2);
                x8 = (int64_t)((x26 + 0x28));
                x9 = (int64_t)(*(uint8_t*)((x26 + 0x28)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x26 + 0x28))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v54_3) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_28 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_8f883c;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_8f87f4;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_8f883c;
                    }
                    if (x2 == 0) goto loc_8f883c;
                    auto call_62_1 = memcmp@plt();
                    if (((int32_t)(call_62_1)) == 0) goto loc_8f883c;
                }
            }
            loc_8f87f4:
            auto v63_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (local_74 << 3)))) + 0x190);
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (local_74 << 3))))->vfunc_50(0);
            loc_8f8810: // loop header
            auto call_64_1 = RtWeakPtr_Reset_0x14d9154(&local_68);
            local_74 = (int64_t)(((int32_t)((local_74 + 1))));
            x0 = (int64_t)(call_64_1);
            x27 = (int64_t)((local_74 + 1));
            if ((uint64_t)(((int64_t)((x9 - x24)) >> 4)) > (uint64_t)(x27)) goto loc_8f8434;
            x8 = (int64_t)(((int32_t)(x27)));
            goto loc_8f8358;
        }
        throw_length_error_0x5ac64c(&local_38);
        loc_8f84cc:
        x27 = (int64_t)(*(int64_t*)((char*)(x28) + 0x30));
        if ((uint64_t)(x27) < (uint64_t)(-16)) {
            x28 = (int64_t)(*(int64_t*)((char*)(x28) + 0x38));
            if ((uint64_t)(x27) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x27 << 1)));
                x26 = (int64_t)((x26 + 0x1));
                if (x27 != 0) goto loc_8f8514;
                goto loc_8f8524;
            }
            auto call_30_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x26) + 0x8) = x27;
            *(int64_t*)((char*)(x26) + 0x10) = call_30_1;
            *(int64_t*)(x26) = (((x27 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_30_1);
            loc_8f8514:
            memcpy@plt(x26, x28, x27);
            loc_8f8524:
            *(uint8_t*)((char*)(x26) + x27) = 0;
            loc_8f8528:
            *(int64_t*)((char*)(arg0) + 0x130) = (*(int64_t*)((char*)(arg0) + 0x130) + 24);
            goto loc_8f8534;
        }
        throw_length_error_0x5ac64c(x26);
        loc_8f883c:
        *(uint8_t*)((char*)(arg0) + 0x140) = 1;
        auto v66_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (local_74 << 3)))) + 0xd0);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (local_74 << 3))))->vfunc_26(/* sret_x8= */ &local_90);
        double fv66_3 = *(double*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (local_74 << 3))) + 0x44);
        x26 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d9 = (double)(fv66_3);
        d10 = (double)(*(double*)(arg3));
        d11 = (double)(*(double*)(&local_90));
        if (x26 == 0) {
            auto call_67_1 = operator_new@plt(104);
            memset@plt(call_67_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_67_1;
            *(int64_t*)(call_67_1) = local_10;
            x26 = (int64_t)(call_67_1);
        }
        d1 = (double)(simd_add_2s(d10, d9)); // 0x8f88b8
        d1 = (double)(simd_sub_2s(d1, d11)); // 0x8f88bc
        local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x26) + 0x24))));
        *(float*)(&local_3c) = (*(float*)((char*)(x26) + 0x24) + s8);
        *(double*)(&local_40) = d1;
        *(double*)(&local_48) = d9;
        local_50 = 3;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x158)) {
            *(int64_t*)(x8) = local_38;
            *(int64_t*)((char*)(x8) + 0x8) = local_40;
            *(int64_t*)((char*)(x8) + 0x10) = local_48;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_50));
            *(int64_t*)((char*)(arg0) + 0x150) = (*(int64_t*)((char*)(arg0) + 0x150) + 28);
        } else {
            sub_8f9174(local_20, &local_38);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x170)) {
            *(int32_t*)(x8) = ((int32_t)(local_74));
            *(int64_t*)((char*)(arg0) + 0x168) = (x8 + 0x4);
        } else {
            sub_5ff174(local_18, &local_74);
        }
        auto v74_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (local_74 << 3)))) + 0x1b0);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (local_74 << 3))))->vfunc_54(local_40, local_44);
        goto loc_8f8810;
        loc_8f8968:
        x0 = (int64_t)(x24);
        loc_8f896c:
        auto call_76_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_76_1);
        loc_8f8974:
        return x0;
        // 0x8f82a4..0x8f8ae8: 529 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 120 basic blocks (14 unwind)
    }

    // helper @ 0x8f8bd0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto AdaptorSelectedPerksWidget_0xb8_vfunc_0_0x8f8bd0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorSelectedPerksWidget_vfunc_2_0x8f8ae8((this - 184));
        // 0x8f8bd0..0x8f8bd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8f8bd8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto AdaptorSelectedPerksWidget_0xb8_vfunc_1_0x8f8bd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorSelectedPerksWidget_vfunc_2_0x8f8ae8((this - 184));
        return operator_delete@plt((this - 184));
        // 0x8f8bd8..0x8f8c00: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8f8c00 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto AdaptorSelectedPerksWidget_0xc0_vfunc_0_0x8f8c00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorSelectedPerksWidget_vfunc_2_0x8f8ae8((this - 192));
        // 0x8f8c00..0x8f8c08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8f8c08 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto AdaptorSelectedPerksWidget_0xc0_vfunc_1_0x8f8c08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorSelectedPerksWidget_vfunc_2_0x8f8ae8((this - 192));
        return operator_delete@plt((this - 192));
        // 0x8f8c08..0x8f8c30: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8f8c30 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f8c30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b238(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_8(1, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_HotUIButton;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x8f8c30..0x8f8d6c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x8f9138 (32 bytes, 8 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f9138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0, x1, (((int32_t)x2) & 1));
        // 0x8f9138..0x8f9158: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8f9158 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f9158(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x8f9158..0x8f9174: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8f9174 (348 bytes, 87 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f9174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0x6db6db6db6db6db7) + 1));
        x9 = 0x6db6db6db6db6db7;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0x924924924924924;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0x6db6db6db6db6db7));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 2) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x492492492492491)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_8f92c0;
            }
            auto call_3_1 = operator_new@plt((x23 * 28));
            x0 = (int64_t)(call_3_1);
            loc_8f9210: // loop header
            *(int64_t*)((x0 + (x24 * 28))) = *(int64_t*)(arg1);
            *(__int128*)((char*)((x0 + (x24 * 28))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int32_t*)((char*)((x0 + (x24 * 28))) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            x8 = (int64_t)((x0 + (x24 * 28)));
            x9 = (int64_t)((x0 + (x23 * 28)));
            x10 = (int64_t)(((x0 + (x24 * 28)) + 28));
            if (x22 != x20) {
                x11 = 0;
                x12 = (int64_t)((x20 - x22));
                do {
                    *(int64_t*)((char*)((x8 + x11)) - 0x1c) = *(int64_t*)((char*)((x22 + x11)) - 0x1c);
                    *(int64_t*)((char*)((x8 + x11)) - 0x14) = *(int64_t*)((char*)((x22 + x11)) - 0x14);
                    *(int64_t*)((char*)((x8 + x11)) - 0xc) = *(int64_t*)((char*)((x22 + x11)) - 0xc);
                    *(int32_t*)((char*)((x8 + x11)) - 0x4) = ((int32_t)(*(int32_t*)((char*)((x22 + x11)) - 0x4)));
                    x11 = (int64_t)((x11 - 28));
                } while (x12 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8f92c0:
        x0 = 0;
        goto loc_8f9210;
        // 0x8f9174..0x8f92d0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x998a08 (380 bytes, 95 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_998a08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_998b5c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_998abc;
                goto loc_998acc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_998abc:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_998acc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_9 = (*(int64_t*)(x20) == *(int64_t*)((char*)(x20) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x20_9 = x20;
        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        x21 = (int64_t)(*(int64_t*)(prev_x20_9));
        if (!cond_9) {
            do {
                auto vcall_10_1 = x21->vfunc_5(sp);
                x0 = (int64_t)(vcall_10_1);
                x21 = (int64_t)((x21 + 48));
            } while (x20 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_998b5c:
        throw_length_error_0x5ac64c(sp);
        // 0x998a08..0x998b84: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x9ac9a0 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ac9a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9ac9a0..0x9ac9a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ac9a4 (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ac9a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9ac9a4..0x9ac9a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ac9b4 (376 bytes, 94 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ac9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x256b2a8) = arg0;
        *(int64_t*)(arg0) = &vtable_PennyPerkMgr;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        sub_9acb2c(arg0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x9acb2c);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0xa25cdc, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x9ac9b4..0x9acb2c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x9acb2c (812 bytes, 203 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9acb2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x19) + 0x10) != *(int64_t*)((char*)(x19) + 0x8)) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 16));
                x20 = (int64_t)((x20 - 16));
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x10) = x21;
        sub_62ed44(/* sret_x8= */ &local_50);
        auto call_2_2 = sub_8bf6fc();
        x0 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_2);
        x28 = (int64_t)(local_58);
        if (x28 != local_50) {
            x26 = (int64_t)(x28);
            x27 = (int64_t)((&local_30 | 1));
            do {
                local_40 = 0;
                local_30 = 0;
                x28 = (int64_t)((x28 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(x28);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) - 0x18));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9acd90;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x27);
                        if (x21 != 0) goto loc_9acc24;
                        goto loc_9acc34;
                    }
                    auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_10_1);
                    loc_9acc24:
                    memcpy@plt(x23, x22, x21);
                    loc_9acc34:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_13_1 = sub_123f328(x20);
                x21 = (int64_t)(*(int64_t*)((char*)(x26) - 0x8));
                if (((int32_t)(call_13_1)) >= ((int32_t)(((uint64_t)(x21) >> 32)))) {
                    local_10 = 0;
                    local_20 = 0;
                    if (((local_30) & 1) == 0) {
                        local_20 = (int64_t)(local_40);
                        *(__int128*)(&local_10) = *(__int128*)(&local_30);
                    } else {
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9acd98;
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_10 = (int64_t)(((int32_t)((x21 << 1))));
                            if (x21 != 0) goto loc_9accc4;
                            goto loc_9accd4;
                        }
                        auto call_20_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_20_1);
                        loc_9accc4:
                        memcpy@plt(x23, x22, x21);
                        loc_9accd4:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    sub_9af194(arg0, &local_10, local_48);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                }
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x26 = (int64_t)(x28);
            } while (x26 != local_50);
            goto loc_9acd20;
        }
        if (x28 != 0) {
            loc_9acd20:
            x8 = (int64_t)(local_58);
            if (x8 != x28) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x19);
                } while (x28 != x8);
                x0 = (int64_t)(local_50);
                goto loc_9acd58;
            }
            x0 = (int64_t)(x28);
            loc_9acd58:
            auto call_37_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        loc_9acd90:
        throw_length_error_0x5ac64c(&local_30);
        loc_9acd98:
        throw_length_error_0x5ac64c(&local_10);
        // 0x9acb2c..0x9ace58: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 64 basic blocks (4 unwind)
    }

    // helper @ 0x9ad060 (12 bytes, 3 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ad060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_63589c(sret_x8, (arg0 + 32));
        // 0x9ad060..0x9ad06c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ae3a8 (980 bytes, 245 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ae3a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x20)) {
            x22 = (int64_t)((arg1 + 1));
            x26 = 0;
            do {
                x21 = (int64_t)RtWeakPtr_Resolve((x23 + (x26 << 4)));
                auto v6_2 = (((((int32_t)(*(uint8_t*)((x21 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x28))) >> 1) : *(int64_t*)((char*)((x21 + 0x28)) + 0x8));
                auto v6_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_1);
                x2 = (int64_t)(v6_2);
                x8 = (int64_t)((x21 + 0x28));
                x9 = (int64_t)(*(uint8_t*)((x21 + 0x28)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x28))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_3) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x38) : (x8 + 1)));
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x22 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_9ae4e8;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9ae4cc;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_9ae4e8;
                    }
                    if (x2 == 0) goto loc_9ae4e8;
                    auto call_14_1 = memcmp@plt();
                    x0 = (int64_t)(call_14_1);
                    if (((int32_t)(x0)) == 0) goto loc_9ae4e8;
                }
                loc_9ae4cc:
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - x23)) >> 4)) > (uint64_t)(x26));
        }
        loc_9ae700:
        return x0;
        loc_9ae4e8:
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x20) + (x26 << 4)));
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((x22 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
            if (((local_20) & 1) != 0) {
                loc_9ae56c: // loop header
                operator_delete@plt(local_30);
            }
            loc_9ae574: // loop header
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + (x26 << 4)));
            x22 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x20) + (x26 << 4)) + 16));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if ((x21 + 16) != x24) {
                do {
                    sub_14d91c8(x21, (x21 + 16));
                    *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
                    bool cond_25 = ((x21 + 32) != x24);
                    int64_t prev_x21_25 = x21;
                    x21 = (int64_t)((x21 + 16));
                    x23 = (int64_t)((prev_x21_25 + 16));
                } while (cond_25);
                x21 = (int64_t)(x23);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                if (x22 == x21) goto loc_9ae5d4;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x22 - 16));
                x22 = (int64_t)((x22 - 16));
            } while (x21 != x22);
            loc_9ae5d4:
            *(int64_t*)((char*)(arg0) + 0x28) = x21;
            local_10 = 0;
            local_0 = 0;
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_9ae638;
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
            goto loc_9ae6dc;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x48));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x50));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_9ae688;
                goto loc_9ae698;
            }
            auto call_38_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_38_1);
            loc_9ae688:
            memcpy@plt(x23, x22, x21);
            loc_9ae698:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if (((local_20) & 1) != 0) goto loc_9ae56c;
            goto loc_9ae574;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_9ae638:
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_9ae6c8;
                goto loc_9ae6d8;
            }
            auto call_42_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_42_1);
            loc_9ae6c8:
            memcpy@plt(x22, x19, x21);
            loc_9ae6d8:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            loc_9ae6dc:
            auto call_45_1 = sub_998a08(x20, g_data_0x9ac9a4, sp);
            x0 = (int64_t)(call_45_1);
            if (((local_0) & 1) != 0) {
                auto call_46_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_46_1);
            }
            goto loc_9ae700;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x9ae3a8..0x9ae77c: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 57 basic blocks (3 unwind)
    }

    // helper @ 0x9af194 (712 bytes, 178 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9af194(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x8));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg1);
        x28 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((char*)((x0 + 0x8)) + 0x8) == *(int64_t*)((x0 + 0x8))) {
            x27 = (int64_t)(*(uint8_t*)(arg1));
            loc_9af1e4: // loop header
            local_0 = 0;
            local_10 = 0;
            if ((((int32_t)x27) & 1) != 0) goto loc_9af308;
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
            goto loc_9af36c;
        }
        x24 = 0;
        x25 = (int64_t)((arg1 + 1));
        do {
            x23 = (int64_t)RtWeakPtr_Resolve((x28 + (x24 << 4)));
            auto v9_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto v9_3 = (((((int32_t)(*(uint8_t*)((x23 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x28))) >> 1) : *(int64_t*)((char*)((x23 + 0x28)) + 0x8));
            x0 = (int64_t)(call_9_1);
            x2 = (int64_t)(v9_2);
            x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            x9 = (int64_t)((x23 + 0x28));
            x10 = (int64_t)(*(uint8_t*)((x23 + 0x28)));
            x27 = (int64_t)(*(uint8_t*)(arg1));
            if (x2 == v9_3) {
                x0 = (int64_t)((((((int32_t)x27) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x38) : (x9 + 1)));
                if ((((int32_t)x27) & 1) == 0) {
                    if (x2 == 0) goto loc_9af3d4;
                    x8 = (int64_t)((-x8));
                    x9 = (int64_t)(x25);
                    do {
                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9af2ec;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x8 != 0);
                    goto loc_9af3d4;
                }
                if (x2 == 0) goto loc_9af3d4;
                auto call_17_1 = memcmp@plt();
                x0 = (int64_t)(call_17_1);
                if (((int32_t)(x0)) == 0) goto loc_9af3d4;
            }
            loc_9af2ec:
            x24 = (int64_t)((x24 + 1));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x28)) >> 4)) > (uint64_t)(x24));
        goto loc_9af1e4;
        loc_9af308:
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x23 != 0) goto loc_9af358;
                goto loc_9af368;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_24_1);
            loc_9af358:
            auto call_25_1 = memcpy@plt(x24, x22, x23);
            x0 = (int64_t)(call_25_1);
            loc_9af368:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            loc_9af36c:
            sub_9af45c(x0, sp, ((int32_t)x21), /* sret_x8= */ &local_18);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) {
                sub_14d90ec(x21, &local_18);
                *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(local_20));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 16);
            } else {
                sub_9afb18(arg0, &local_18);
            }
            auto call_30_1 = RtWeakPtr_Reset_0x14d9154();
            x0 = (int64_t)(call_30_1);
            if (((local_0) & 1) != 0) {
                auto call_31_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_31_1);
            }
            loc_9af3d4:
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x9af194..0x9af45c: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 41 basic blocks (2 unwind)
    }

    // helper @ 0x9af45c (508 bytes, 127 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9af45c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_829f48(sret_x8);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x22 = (int64_t)(arg1);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
            x24 = (int64_t)((call_1_1 + 0x80));
        }
        sub_14cfd1c(arg1, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_8) & 1) == 0) ? (&local_8 | 4) : x24));
        local_20 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_28 = (int64_t)(call_2_7);
        sub_7d3904(x21, 117, &local_20, /* sret_x8= */ &local_30);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_20);
        local_28 = (int64_t)(g_data_0x1c48058);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_30);
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)x20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x9af45c..0x9af658: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (4 unwind)
    }

    // helper @ 0x9afafc (28 bytes, 7 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9afafc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x9afafc..0x9afb18: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9afb18 (528 bytes, 132 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9afb18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_9afca4;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_9afbc8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_9afbc8:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_9afbd4: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 4)), arg1);
            *(int32_t*)((char*)((x19 + (x21 << 4))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 4)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 16), (x27 - 16));
                    *(int32_t*)((char*)(x21) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_9afc3c;
            }
            x24 = (int64_t)(x23);
            loc_9afc3c:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_9afca4:
        x19 = 0;
        goto loc_9afbd4;
        // 0x9afb18..0x9afd28: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xa25cdc (4 bytes, 1 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cdc..0xa25ce0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3a864 (336 bytes, 84 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 600), /* sret_x8= */ &local_30);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_2_1);
                goto loc_a3a8d8;
            }
        }
        x21 = 0;
        loc_a3a8d8:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_63773c(&local_30, x21, *(int32_t*)((char*)(arg0) + 0x250));
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 608));
        sub_63773c(&local_8, x21, *(int32_t*)((char*)(arg0) + 0x250));
        auto call_8_3 = sub_12ba628(x19, &local_30, &local_8);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xa3a864..0xa3a9b4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xa3b590 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3b590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x248)) + 0x289) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return sub_12baec0(*(int64_t*)((char*)(arg0) + 0x248));
        // 0xa3b590..0xa3b5a0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11ff69c (248 bytes, 62 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11ff69c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (*(int64_t*)((char*)(x0) + 0x210) != *(int64_t*)((char*)(x0) + 0x218)) {
            do {
                x20 = (int64_t)(*(int64_t*)(x22));
                if (x20 != 0) {
                    auto call_2_1 = HotUIButton_getRtClass_0xa39dc0();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    x0 = (int64_t)(vcall_2_2);
                    if (((x0) & 1) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x8 == *(int64_t*)((char*)(sret_x8) + 0x10)) goto loc_11ff738;
                        *(int64_t*)(x8) = x20;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        goto loc_11ff728;
                    }
                }
                loc_11ff728: // loop header
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
        }
        return x0;
        loc_11ff738:
        auto call_8_1 = sub_11ffa50(sret_x8, sp);
        x0 = (int64_t)(call_8_1);
        goto loc_11ff728;
        // 0x11ff69c..0x11ff794: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x11ffa50 (324 bytes, 81 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11ffa50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_11ffb70;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_11ffafc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_11ffafc:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_11ffb08: // loop header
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
        loc_11ffb70:
        x23 = 0;
        goto loc_11ffb08;
        // 0x11ffa50..0x11ffb94: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x123f328 (8 bytes, 2 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x140);
        // 0x123f328..0x123f330: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12baec0 (220 bytes, 55 instructions, role=helper_d2, classCallers=26)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12baec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x19 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x178));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb4))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x289))) != 0) goto loc_12baef8;
            }
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2c2))) == 0) goto loc_12baf20;
            loc_12baef8:
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fad8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12baf34;
            goto loc_12baf24;
        }
        return x0;
        loc_12baf20:
        loc_12baf24: // loop header
        return ((auto(*)(...))(x3))(x0, 0);
        loc_12baf34:
        local_8 = (int64_t)(x3);
        auto call_9_1 = __cxa_guard_acquire@plt(g_data_0x258fad8);
        x19 = (int64_t)(x0);
        if (((int32_t)(call_9_1)) != 0) {
            sub_153bc10(g_data_0x258fac8, 194, 194, 194);
            __cxa_guard_release@plt(g_data_0x258fad8);
        }
        x0 = (int64_t)(x19);
        x3 = (int64_t)(local_8);
        goto loc_12baf24;
        // 0x12baec0..0x12baf9c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x139f014 (572 bytes, 143 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139f014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_139f250(x19, 119, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x139f014..0x139f250: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x139f250 (280 bytes, 70 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139f250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x139f250..0x139f368: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x23ae200) ---
    //   [0] 0x8f75c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8f7748  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8f8ae8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8f8bac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x8f7e68  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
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
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x8f7ce8  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x692054  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [99] 0x8f80f8  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
