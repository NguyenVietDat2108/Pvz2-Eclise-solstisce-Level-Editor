// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DraperAdScroller | VTable: 0x23a1c50 (92 virtual slots) | type_info 0x23a1f50
// C++ name: DraperAdScroller
// Inheritance (RTTI primary bases): DraperAdScroller -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class DraperAdScroller : public Sexy_Widget {
public:
    // Member Fields (14 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int32_t i32_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    float f32_100; // +0x100
    int64_t ptr_108; // +0x108
    int64_t ptr_110; // +0x110
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_140; // +0x140
    int64_t ptr_148; // +0x148
    int64_t ptr_158; // +0x158

    // vtable[2] @ 0x819e58 (556 bytes, 139 instructions) - deleting destructor (calls operator delete)
    // strings: [" ;\\"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_DraperAdScroller;
        ((RtObject*)(this->ptr_f8))->vfunc_16(1, 0);
        ((RtObject*)(this->ptr_f0))->vfunc_16(1, 0);
        this->vfunc_16(1, 0) /* Sexy::WidgetContainer::vfunc_16 */;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x21 = (int64_t)(this->ptr_140);
        if (x21 != 0) {
            x22 = (int64_t)(this->ptr_148);
            if (x22 != x21) {
                loc_819eec: // loop header
                bool cond_2 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                x22 = (int64_t)((x22 - 16));
                if (!cond_2) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                        x9 = (int64_t)(excl_4_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_819f1c;
                }
                if (x22 != x21) goto loc_819eec;
                loc_819f3c:
                x0 = (int64_t)(this->ptr_140);
                goto loc_819f48;
            }
            x0 = (int64_t)(x21);
            loc_819f48:
            this->ptr_148 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_128);
        if (x21 != 0) {
            x22 = (int64_t)(this->ptr_130);
            if (x22 != x21) {
                loc_819f64: // loop header
                bool cond_14 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                x22 = (int64_t)((x22 - 16));
                if (!cond_14) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_16_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_16_1 - 1);
                        x9 = (int64_t)(excl_16_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_819f94;
                }
                if (x22 != x21) goto loc_819f64;
                loc_819fb4:
                x0 = (int64_t)(this->ptr_128);
                goto loc_819fc0;
            }
            x0 = (int64_t)(x21);
            loc_819fc0:
            this->ptr_130 = x21;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_108);
        if (x0 != 0) {
            this->ptr_110 = x0;
            operator_delete@plt(x0);
        }
        this->u8_b8 = simd_insert_u64(std::bit_cast<double>(&vtable_DraperAdScrollSnapper), 1, &vtable_Sexy_Event0);
        x21 = (int64_t)(this->ptr_c8);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_d0);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_c8);
                goto loc_81a034;
            }
            x0 = (int64_t)(x21);
            loc_81a034:
            this->ptr_d0 = x21;
            operator_delete@plt(x0);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        loc_819f1c:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (x22 != x21) goto loc_819eec;
        goto loc_819f3c;
        loc_819f94:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (x22 != x21) goto loc_819f64;
        goto loc_819fb4;
        // 0x819e58..0x81a084: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x81a084 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DraperAdScroller_vfunc_2_0x819e58(this);
        return operator_delete@plt(this);
        // 0x81a084..0x81a0a8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x81a538 (400 bytes, 100 instructions)
    // floats: [8]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(this->ptr_f0);
        x21 = (int64_t)TimeMgr::GetInstance();
        sub_1692a84(x20, *(float*)((char*)(x21) + 0x1c));
        auto call_2_2 = Sexy_Widget_vfunc_33_0x14cc4f8(this);
        x0 = (int64_t)(call_2_2);
        if (this->ptr_158 == 0) {
            x8 = (int64_t)(this->ptr_108);
            x9 = (int64_t)(this->ptr_110);
            x20 = (int64_t)(this->i32_e8);
            if ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x20)) {
                if (x8 != x9) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
                    if (((int32_t)(*(int32_t*)((char*)(x0) + 0x118))) != 0) {
                        if (x0 != 0) {
                            auto vcall_7_1 = x0->vfunc_92();
                            this->ptr_158 = *(int64_t*)((char*)(this->ptr_108) + (x20 << 3));
                            x0 = (int64_t)(vcall_7_1);
                        }
                    }
                }
            }
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->f32_100), 8.0f); // 0x81a630
        if ((((TimeMgr*)(x20))->m_curTime - this->f32_100) > 8.0f) {
            x8 = (int64_t)(this->ptr_108);
            x9 = (int64_t)(this->ptr_110);
            if (x8 != x9) {
                auto v12_1 = ((this->i32_e8 + 1) - (((uint64_t)((this->i32_e8 + 1)) / (uint64_t)(((int64_t)((x9 - x8)) >> 3))) * ((int64_t)((x9 - x8)) >> 3)));
                x9 = (int64_t)(v12_1);
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (((int64_t)((uint64_t)(x9) << 32)) >> 29))) + 0x118))) != 0) {
                    this->i32_e8 = ((int32_t)x9);
                    auto call_13_1 = DraperAdScrollSnapper_vfunc_2_0x8193a0((this + 184), this->ptr_f0);
                    x0 = (int64_t)(call_13_1);
                    x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                }
            }
            if (x20 == 0) {
                auto call_15_1 = operator_new@plt(104);
                auto call_15_2 = memset@plt(call_15_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_15_1;
                *(int64_t*)(call_15_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_15_2);
                x20 = (int64_t)(call_15_1);
            }
            this->i32_100 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        }
        return x0;
        // 0x81a538..0x81a6c8: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x81a778 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_52_0x14cc354(this);
        return sub_819b90(this);
        // 0x81a778..0x81a79c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x819b90 (304 bytes, 76 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_819b90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xec) = 0;
        *(int32_t*)((char*)(arg0) + 0xe8) = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf8)))->vfunc_16(1, 0);
        *(int64_t*)((char*)(arg0) + 0x110) = *(int64_t*)((char*)(arg0) + 0x108);
        sub_81a208(arg0);
        sub_81a8e4(arg0);
        auto call_0_4 = sub_5d7904(g_data_0x2571940);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf0)))->vfunc_52(0, 0, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))), *(int32_t*)((char*)(call_0_4) + 0x4c));
        sub_1692a6c(*(int64_t*)((char*)(arg0) + 0xf0), 1);
        auto v0_7 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x148) - *(int64_t*)((char*)(arg0) + 0x140))) >> 4))) + ((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x130) - *(int64_t*)((char*)(arg0) + 0x128))) >> 4))));
        sub_13a5518(*(int64_t*)((char*)(arg0) + 0x120), v0_7);
        sub_13a54b0(*(int64_t*)((char*)(arg0) + 0x120), 0);
        auto v0_10 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x120)) + 0x4c))));
        auto v0_11 = ((int32_t)(((int32_t)(((((int32_t)(v0_10)) >= 0) ? ((int32_t)(v0_10)) : (((int32_t)(v0_10)) + 1))))) >> 1);
        auto call_0_12 = sub_5d7904(g_data_0x2571940);
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x120)))->vfunc_52(((int32_t)(v0_11)), (((int32_t)(call_0_13)) + ((int32_t)(*(int32_t*)((char*)(call_0_12) + 0x4c)))), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x120)) + 0x4c), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x120)) + 0x50));
        // 0x819b90..0x819cc0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x819d98 (168 bytes, 42 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_819d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x21) goto loc_819e28;
            loc_819dc0: // loop header
            bool cond_2 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
            x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
            x22 = (int64_t)((x22 - 16));
            if (!cond_2) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                    x9 = (int64_t)(excl_4_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_819df0;
            }
            if (x22 != x21) goto loc_819dc0;
            loc_819e10:
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_819e2c;
        }
        return x0;
        loc_819df0:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (x22 != x21) goto loc_819dc0;
        goto loc_819e10;
        loc_819e28:
        x0 = (int64_t)(x21);
        loc_819e2c:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x819d98..0x819e40: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x819e40 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_819e40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x819e40..0x819e58: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x81a208 (564 bytes, 141 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81a208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x24 != x20) {
            loc_81a240: // loop header
            local_8 = (int64_t)(*(int64_t*)(x20));
            local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 + 1);
                } while (0 != 0);
            }
            auto call_4_1 = sub_81b0ac(&local_8);
            x22 = (int64_t)(((int32_t)(call_4_1)));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                    x9 = (int64_t)(excl_6_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            if ((((int32_t)x22) & 1) == 0) {
                x20 = (int64_t)((x20 + 16));
                if (x20 != x24) goto loc_81a240;
            }
            if (x24 != x20) {
                x8 = (int64_t)((x20 + 16));
                if (x8 != x24) {
                    x26 = (int64_t)(x20);
                    do {
                        local_8 = (int64_t)(*(int64_t*)(x8));
                        local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
                        x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
                        x25 = (int64_t)(x8);
                        if (x21 != 0) {
                            x8 = (int64_t)((x21 + 8));
                            do {
                                uint64_t excl_18_1 = *(volatile uint64_t*)(x8);
                                *(volatile uint64_t*)(x8) = (excl_18_1 + 1);
                            } while (0 != 0);
                        }
                        auto call_19_1 = sub_81b0ac(&local_8);
                        x22 = (int64_t)(((int32_t)(call_19_1)));
                        if (x21 != 0) {
                            x8 = (int64_t)((x21 + 8));
                            do {
                                uint64_t excl_21_1 = *(volatile uint64_t*)(x8);
                                *(volatile uint64_t*)(x8) = (excl_21_1 - 1);
                                x9 = (int64_t)(excl_21_1);
                            } while (0 != 0);
                            if (x9 == 0) goto loc_81a2cc;
                        }
                        if ((((int32_t)x22) & 1) == 0) {
                            loc_81a340:
                            *(int64_t*)(x25) = 0;
                            *(int64_t*)((char*)(x25) + 0x8) = 0;
                            *(int64_t*)(x20) = *(int64_t*)(x25);
                            *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x26) + 0x18);
                            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                            if (x21 != 0) {
                                x8 = (int64_t)((x21 + 8));
                                do {
                                    uint64_t excl_26_1 = *(volatile uint64_t*)(x8);
                                    *(volatile uint64_t*)(x8) = (excl_26_1 - 1);
                                    x9 = (int64_t)(excl_26_1);
                                } while (0 != 0);
                                if (x9 == 0) {
                                    x21->vfunc_2();
                                    std_shared_weak_count_release_weak@plt(x21);
                                }
                            }
                            x20 = (int64_t)((x20 + 16));
                        }
                        loc_81a38c:
                        x8 = (int64_t)((x25 + 16));
                        x26 = (int64_t)(x25);
                    } while (x8 != x24);
                }
            }
        }
        auto call_31_1 = sub_81a43c((arg0 + 296), x20, *(int64_t*)((char*)(arg0) + 0x130));
        x0 = (int64_t)(call_31_1);
        return x0;
        loc_81a2cc: // loop header
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if ((((int32_t)x22) & 1) != 0) {
            goto loc_81a38c;
        }
        goto loc_81a340;
        // 0x81a208..0x81a43c: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (2 unwind)
    }

    // helper @ 0x81a43c (252 bytes, 63 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81a43c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x2 = (int64_t)(arg2);
        if (arg1 != x2) {
            x22 = (int64_t)((arg1 + (x2 - arg1)));
            x23 = (int64_t)(arg1);
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 != x24) {
                do {
                    *(int64_t*)(x22) = 0;
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)(x23) = *(int64_t*)(x22);
                    *(int64_t*)((char*)(x23) + 0x8) = *(int64_t*)((char*)(x22) + 0x8);
                    x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x21 != 0) {
                        x8 = (int64_t)((x21 + 8));
                        do {
                            uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                            x9 = (int64_t)(excl_4_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            x21->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x21);
                        }
                    }
                    x22 = (int64_t)((x22 + 16));
                    x23 = (int64_t)((x23 + 16));
                } while (x22 != x24);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            loc_81a4ec: // loop header
            if (x22 != x23) {
                bool cond_11 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                x21 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                x22 = (int64_t)((x22 - 16));
                if (cond_11) goto loc_81a4ec;
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                    x9 = (int64_t)(excl_13_1);
                } while (0 != 0);
                if (x9 != 0) goto loc_81a4ec;
                goto loc_81a4d4;
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
        }
        return arg1;
        loc_81a4d4: // loop header
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        goto loc_81a4ec;
        // 0x81a43c..0x81a538: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x81a8e4 (800 bytes, 200 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81a8e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 22);
        auto call_0_2 = sub_5d7904(g_data_0x2571940);
        auto v0_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2599998)) + 0xf4))) - ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x48))));
        auto v0_4 = (((int32_t)(((int32_t)(call_0_1)))) + ((uint32_t)(((int32_t)((((int32_t)(v0_3)) & (~((int32_t)(((int32_t)(v0_3))) >> 31)))))) >> 1));
        x20 = (int64_t)(v0_4);
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        x26 = 0x2599998;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x22 != x27) {
            x23 = (int64_t)((arg0 + 264));
            do {
                auto call_2_1 = operator_new@plt(320);
                sub_118c768(call_2_1, x22);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf8)))->vfunc_11(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
                if (x8 != *(int64_t*)((char*)(arg0) + 0x118)) {
                    *(int64_t*)(x8) = local_0;
                    *(int64_t*)((char*)(arg0) + 0x110) = (*(int64_t*)((char*)(arg0) + 0x110) + 8);
                } else {
                    sub_81b1e8(x23, sp);
                }
                local_0->vfunc_52(((int32_t)x20), 0, *(int32_t*)((char*)(local_0) + 0x4c), *(int32_t*)((char*)(local_0) + 0x50));
                x20 = (int64_t)((((int32_t)((((int32_t)x20) + ((int32_t)x21)))) + ((int32_t)(*(int32_t*)((char*)(local_0) + 0x4c)))));
                x22 = (int64_t)((x22 + 16));
            } while (x27 != x22);
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x148));
        if (x23 != x28) {
            x22 = (int64_t)((arg0 + 264));
            x27 = (int64_t)((arg0 + 272));
            do {
                auto call_8_1 = operator_new@plt(320);
                sub_118c768(call_8_1, x23);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf8)))->vfunc_11(call_8_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
                x24 = (int64_t)(call_8_1);
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x118))) {
                    *(int64_t*)(x8) = x24;
                    *(int64_t*)(x27) = (*(int64_t*)(x27) + 8);
                } else {
                    sub_81b32c(x22, sp);
                }
                x24->vfunc_52(((int32_t)x20), 0, *(int32_t*)((char*)(x24) + 0x4c), *(int32_t*)((char*)(x24) + 0x50));
                x20 = (int64_t)((((int32_t)((((int32_t)x20) + ((int32_t)x21)))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x4c)))));
                x23 = (int64_t)((x23 + 16));
            } while (x28 != x23);
            goto loc_81aaac;
        }
        x22 = (int64_t)((arg0 + 264));
        x27 = (int64_t)((arg0 + 272));
        loc_81aaac:
        x8 = (int64_t)(*(int64_t*)(x22));
        if ((*(int64_t*)(x27) - x8) == 8) {
            auto v15_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x4c))));
            auto v15_2 = ((int32_t)(((int32_t)(((((int32_t)(v15_1)) >= 0) ? ((int32_t)(v15_1)) : (((int32_t)(v15_1)) + 1))))) >> 1);
            ((RtObject*)(*(int64_t*)(x8)))->vfunc_52(v15_2, 0, *(int32_t*)((char*)(*(int64_t*)(x8)) + 0x4c), *(int32_t*)((char*)(*(int64_t*)(x8)) + 0x50));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf8)))->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        } else {
            auto call_16_1 = sub_5d7904(g_data_0x2571940);
            auto v16_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0xf4))) - ((int32_t)(*(int32_t*)((char*)(call_16_1) + 0x48))));
            auto v16_3 = (((int32_t)x20) + ((uint32_t)(((int32_t)((((int32_t)(v16_2)) & (~((int32_t)(((int32_t)(v16_2))) >> 31)))))) >> 1));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf8)))->vfunc_52(0, 0, v16_3, *(int32_t*)((char*)(arg0) + 0x50));
            DraperAdScrollSnapper_vfunc_2_0x8193a0((arg0 + 184), *(int64_t*)((char*)(arg0) + 0xf0));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        }
        auto vcall_17_1 = x0->vfunc_44();
        x0 = (int64_t)(vcall_17_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x81a8e4..0x81ac04: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x81b0ac (316 bytes, 79 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81b0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        ((RtObject*)(*(int64_t*)(arg0)))->vfunc_1(/* sret_x8= */ sp);
        ((RtObject*)(*(int64_t*)(arg0)))->vfunc_2();
        local_30 = 0;
        local_40 = 0;
        auto call_0_3 = sub_129e6d8(sp);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_30) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_81b170;
            loc_81b124: // loop header
            if (((local_0) & 1) != 0) {
                loc_81b12c: // loop header
                operator_delete@plt(local_10);
            }
            loc_81b134: // loop header
            x0 = (int64_t)((((int32_t)x19) != 18));
            return x0;
        }
        operator_delete@plt(local_40);
        if (((local_18) & 1) == 0) goto loc_81b124;
        loc_81b170:
        operator_delete@plt(local_28);
        if (((local_0) & 1) != 0) goto loc_81b12c;
        goto loc_81b134;
        // 0x81b0ac..0x81b1e8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x81b1e8 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81b1e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_81b308;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_81b294;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_81b294:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_81b2a0: // loop header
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
        loc_81b308:
        x23 = 0;
        goto loc_81b2a0;
        // 0x81b1e8..0x81b32c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x81b32c (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81b32c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_81b44c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_81b3d8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_81b3d8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_81b3e4: // loop header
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
        loc_81b44c:
        x23 = 0;
        goto loc_81b3e4;
        // 0x81b32c..0x81b470: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x118c768 (1080 bytes, 270 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118c768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int32_t*)((char*)(arg0) + 0xc0) = -1;
        *(int64_t*)(arg0) = &vtable_LoadingCarouselWidget;
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int32_t*)((char*)(arg0) + 0xe0) = 0x3f800000;
        sub_153bb8c((arg0 + 228));
        *(__int128*)((char*)(arg0) + 0xf8) = 0.0;
        *(__int128*)((arg0 + 264)) = 0.0;
        sub_118ba9c(arg0);
        *(int64_t*)(arg0) = &vtable_DraperAdWidget;
        *(int64_t*)((char*)(arg0) + 0x120) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x128) = *(int64_t*)((char*)(arg1) + 0x8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int32_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        sub_5d7904(g_data_0x258cb20);
        auto call_3_2 = sub_1523624();
        sub_5d7904(g_data_0x258cb20);
        auto call_3_4 = sub_152362c();
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x120)))->vfunc_0(/* sret_x8= */ &local_20);
        x20 = (int64_t)(((int32_t)(call_3_4)));
        x21 = (int64_t)(((int32_t)(call_3_2)));
        if (((local_20) & 1) == 0) {
            auto call_4_1 = strncmp@plt("local://", (&local_20 | 1), 8, /* sret_x8= */ &local_20);
            if (((int32_t)(call_4_1)) != 0) goto loc_118c9e8;
            goto loc_118c8bc;
        }
        auto call_6_1 = strncmp@plt("local://", x22, 8);
        operator_delete@plt(x22);
        if (((int32_t)(((int32_t)(call_6_1)))) == 0) {
            loc_118c8bc:
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x120)))->vfunc_0(/* sret_x8= */ &local_8);
            auto call_7_2 = sub_ce30c0(&local_8, 0, 8, g_data_0x1c7dc30, 0);
            local_30 = 0;
            local_20 = 0;
            x0 = (int64_t)(call_7_2);
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) goto loc_118ca34;
            local_30 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x0);
            if (((local_8) & 1) != 0) {
                loc_118c914: // loop header
                operator_delete@plt(local_18);
            }
            loc_118c91c: // loop header
            sub_9579c0(*(int64_t*)(0x2593760), &local_20, /* sret_x8= */ sp);
            x22 = (int64_t)RtWeakPtr_Resolve(sp);
            *(int64_t*)((arg0 + 304)) = x22;
            RtWeakPtr_Reset_0x14d9154(sp);
            x23 = (int64_t)((arg0 + 304));
            if (*(int64_t*)(x23) != 0) {
                auto call_15_1 = sub_1523624();
                auto call_15_2 = sub_152362c(*(int64_t*)(x23));
                auto call_15_3 = sub_152362c(*(int64_t*)(x23));
                float fv15_4 = (((float)((int32_t)(((int32_t)(((int32_t)(call_15_1))))))) / ((float)((int32_t)(((int32_t)(((int32_t)(call_15_2))))))));
                x21 = (int64_t)(((int32_t)((fv15_4 * ((float)((int32_t)(((int32_t)(call_15_3)))))))));
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        loc_118c9e8:
        auto vcall_18_1 = arg0->vfunc_52(0, 0, ((int32_t)x21), ((int32_t)x20));
        x0 = (int64_t)(vcall_18_1);
        return x0;
        loc_118ca34:
        x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x22 != 0) goto loc_118ca84;
                goto loc_118ca94;
            }
            auto call_24_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_24_1);
            loc_118ca84:
            memcpy@plt(x24, x23, x22);
            loc_118ca94:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            if (((local_8) & 1) != 0) goto loc_118c914;
            goto loc_118c91c;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x118c768..0x118cba0: 270 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 54 basic blocks (8 unwind)
    }

    // helper @ 0x13a54b0 (64 bytes, 16 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a54b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(((int32_t)(arg1)));
        x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0))) >> 3));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3)) > (uint64_t)(((int32_t)(x1)))) {
            x11 = (int64_t)(*(int32_t*)((char*)(x0) + 0xb8));
            if ((uint64_t)(x10) > (uint64_t)(x11)) {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x11 << 3))) + 0xb6) = 0;
            }
            *(int32_t*)((char*)(x0) + 0xb8) = ((int32_t)x1);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x9 << 3))) + 0xb6) = 1;
        }
        return x0;
        // 0x13a54b0..0x13a54f0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13a5518 (464 bytes, 116 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a5518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0;
        arg0->vfunc_16(1, 0);
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = *(int64_t*)((arg0 + 0xc0));
        arg0->vfunc_16(1, 0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((arg0 + 0xc0));
        if (((int32_t)(x20)) >= 1) {
            x22 = 0;
            x23 = (int64_t)(g_data_0x2592e00);
            x27 = 0;
            x28 = (int64_t)(&vtable_DraperAdScrollerNavdotWidget);
            do {
                auto call_2_1 = operator_new@plt(184);
                sub_14cbe14();
                *(int64_t*)(call_2_1) = x28;
                *(uint8_t*)((char*)(call_2_1) + 0xb6) = 0;
                auto call_2_3 = sub_5d7904(x23);
                auto call_2_4 = sub_5d7904(x23);
                Sexy_Widget_vfunc_52_0x14cc354(call_2_1, 0, 0, ((int32_t)(*(int32_t*)((char*)(call_2_3) + 0x48))), *(int32_t*)((char*)(call_2_4) + 0x4c));
                arg0->vfunc_11(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                if (x8 != *(int64_t*)((char*)(arg0) + 0xd0)) {
                    *(int64_t*)(x8) = local_0;
                    *(int64_t*)((char*)(arg0) + 0xc8) = (*(int64_t*)((char*)(arg0) + 0xc8) + 8);
                } else {
                    sub_13a5708(arg0, sp);
                }
                local_0->vfunc_52(((int32_t)x22), 0, *(int32_t*)((char*)(local_0) + 0x4c), *(int32_t*)((char*)(local_0) + 0x50));
                x22 = (int64_t)((((int32_t)(*(int32_t*)((char*)(local_0) + 0x4c))) + ((int32_t)x22)));
                x27 = (int64_t)((((int32_t)x27) + 1));
            } while (((int32_t)(x27)) < ((int32_t)x20));
            goto loc_13a5674;
        }
        x22 = 0;
        loc_13a5674:
        auto vcall_8_1 = arg0->vfunc_52(*(int32_t*)((char*)(arg0) + 0x44), *(int32_t*)((char*)(arg0) + 0x48), ((int32_t)x22), *(int32_t*)((char*)(arg0) + 0x50));
        x0 = (int64_t)(vcall_8_1);
        return x0;
        // 0x13a5518..0x13a56e8: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x13a5708 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a5708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_13a5828;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_13a57b4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_13a57b4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_13a57c0: // loop header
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
        loc_13a5828:
        x23 = 0;
        goto loc_13a57c0;
        // 0x13a5708..0x13a584c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x169292c (284 bytes, 71 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_169292c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (*(int64_t*)((char*)(x0) + 0xc8) != 0) {
            d1 = (double)(simd_sub_2s(*(double*)((char*)(x0) + 0x4c), *(double*)((char*)(x0) + 0x140))); // 0x1692944
            d1 = (double)(simd_sub_2s(d1, *(double*)((char*)(x8) + 0x4c))); // 0x1692948
            d3 = (double)(simd_scvtf_2s(d1)); // 0x169294c
            *(double*)((x0 + 452)) = d3;
            s4 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x138))); // 0x1692964
            s1 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x13c))); // 0x1692968
            nzcv = arm64_fcmp_nzcv(d3, s4); // 0x169296c
            nzcv = arm64_fcmp_nzcv(simd_lane_f32(d3, 1), s1); // 0x1692974
            auto v1_1 = (((uint32_t)(((int32_t)((d3 < s4)))) & ~0x2ULL) | ((((uint32_t)(((int32_t)((simd_lane_f32(d3, 1) < s1)))) & 0x1ULL)) << 1));
            *(float*)((char*)(x0) + 0x1cc) = s4;
            *(float*)((char*)(x0) + 0x1d0) = s1;
            *(int32_t*)((char*)(x0) + 0x1d4) = ((int32_t)((((int32_t)(v1_1)) & ((int32_t)(*(int32_t*)((char*)(x0) + 0x134))))));
            x9 = (int64_t)((((int32_t)(v1_1)) & ((int32_t)(*(int32_t*)((char*)(x0) + 0x134)))));
            d0 = (double)(*(double*)((char*)(x0) + 0x140));
            s2 = (float)(simd_lane_f32(d3, 1));
            if (((x9) & 1) != 0) goto loc_16929f0;
            x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x12c));
            if (((int32_t)(x10)) == 3) goto loc_16929d0;
            if (((int32_t)x10) == 2) goto loc_16929d8;
            if (((int32_t)x10) != 0) goto loc_16929e8;
            s4 = (float)(simd_scvtf(*(float*)((char*)(x8) + 0x44))); // 0x16929b0
            goto loc_16929e8;
        }
        *(int32_t*)((char*)(x0) + 0x1d4) = 0;
        *(int64_t*)((x0 + 460)) = 0;
        *(int64_t*)((x0 + 452)) = 0;
        loc_1692a18:
        return x0;
        loc_16929d0:
        d4 = (double)(d3);
        loc_16929e8:
        *(float*)((char*)(x0) + 0x1cc) = s4;
        *(float*)((char*)(x0) + 0x1c4) = s4;
        loc_16929f0:
        if ((((int32_t)x9) & (1ULL << 1)) == 0) {
            x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x130));
            if (((int32_t)(x9)) == 3) goto loc_1692a1c;
            if (((int32_t)x9) == 2) goto loc_1692a24;
            if (((int32_t)x9) != 0) {
                loc_1692a3c:
                *(float*)((char*)(x0) + 0x1d0) = s1;
                *(float*)((char*)(x0) + 0x1c8) = s1;
                return x0;
            }
            s1 = (float)(simd_scvtf(*(float*)((char*)(x8) + 0x48))); // 0x1692a10
            goto loc_1692a3c;
        }
        goto loc_1692a18;
        loc_16929d8:
        s4 = (float)((((s3 - s4) * 0.5f) + s4));
        goto loc_16929e8;
        loc_1692a1c:
        d1 = (double)(d2);
        goto loc_1692a3c;
        loc_1692a24:
        float fv17_1 = (((s2 - ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(s0))))))) * 0.5f) + ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(s0)))))));
        s1 = (float)(fv17_1);
        goto loc_1692a3c;
        // 0x169292c..0x1692a48: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1692a6c (8 bytes, 2 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)(arg1));
        return sub_169292c(arg0);
        // 0x1692a6c..0x1692a74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692a84 (8 bytes, 2 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x1b4) = farg0;
        return;
        // 0x1692a84..0x1692a8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x23a1c50) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0x819e58  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x81a084  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x81a538  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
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
    //   [52] 0x81a778  own implementation (rendered above); introduced by Sexy::Widget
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
