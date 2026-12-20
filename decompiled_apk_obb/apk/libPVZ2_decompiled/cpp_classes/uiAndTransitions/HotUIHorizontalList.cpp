// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIHorizontalList | VTable: 0x2393fa8 (105 virtual slots) | type_info 0x23942f0
// C++ name: HotUIHorizontalList
// Inheritance (RTTI primary bases): HotUIHorizontalList -> HotUIWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIHorizontalList : public HotUIWidget {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int32_t i32_44; // +0x44
    int32_t i32_48; // +0x48
    float f32_4c; // +0x4c
    int32_t i32_50; // +0x50

    // vtable[0] @ 0x73ddec (104 bytes, 26 instructions)
    // strings: ["HotUIHorizontalList"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f338));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256f338) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUIHorizontalList", call_1_2, g_data_0x73de54);
            sub_73dea4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f338));
        }
        return x0;
        // 0x73ddec..0x73de54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x73df6c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x73df6c..0x73df74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x73fa6c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIWidget_vfunc_2_0x69d5cc(this);
        return operator_delete@plt(this);
        // 0x73fa6c..0x73fa90: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x73f38c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_73eefc(this);
        // 0x73f38c..0x73f390: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[103] @ 0x73ee20 (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0;
        auto call_0_1 = sub_8bbccc(this);
        auto call_0_2 = sub_6b0520(this);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int32_t*)((char*)(call_0_2) + 0x230));
        x20 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x230))) != 6) {
            s0 = (float)(*(float*)((char*)(x0) + 0x234));
            if (((int32_t)x8) != 1) {
                loc_73eeec:
                return ((int32_t)(s0));
            }
            s1 = (float)(simd_scvtf(this->f32_4c)); // 0x73ee5c
            s0 = (float)((s0 * s1));
            goto loc_73eeec;
        }
        x8 = (int64_t)(((int32_t)floorf(*(float*)((char*)(x20) + 0x1c))));
        x9 = (int64_t)(this->ptr_10);
        x10 = (int64_t)((this + 8));
        if (x10 != x9) {
            do {
                x11 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x70))) != 0) {
                    d0 = (double)(simd_scvtf(0.0f)); // 0x73ee98
                    x8 = (int64_t)(((int32_t)((floor(d0) + ((double)((int32_t)x8))))));
                }
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
            } while (x10 != x9);
        }
        auto v7_1 = (((int32_t)(this->i32_4c)) - ((int32_t)(((int32_t)((floorf(*(float*)((char*)(x20) + 0x5c)) + ((float)((int32_t)x8))))))));
        float fv7_2 = ((float)((floor(((double)((int32_t)(((int32_t)(v7_1)))))) / ((double)((uint64_t)((this->ptr_18 - 1)))))));
        s0 = (float)(fv7_2);
        goto loc_73eeec;
        // 0x73ee20..0x73eefc: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[104] @ 0x73f254 (312 bytes, 78 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f;
        auto vcall_0_1 = this->vfunc_103() /* HotUIHorizontalList::vfunc_103 */;
        auto call_0_2 = sub_8bbccc(this);
        x20 = (int64_t)(((int32_t)(vcall_0_1)));
        x21 = (int64_t)(call_0_2);
        x25 = (int64_t)(((int32_t)floorf(*(float*)((char*)(call_0_2) + 0x1c))));
        x26 = (int64_t)(this->ptr_10);
        x27 = (int64_t)((this + 8));
        s0 = (float)(*(float*)((char*)(call_0_2) + 0x1c));
        if (x27 != x26) {
            x22 = (int64_t)(((int32_t)((floorf(s0) + 0.0f))));
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x70))) != 0) {
                    auto v3_1 = ((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(*(int32_t*)((char*)(x23) + 0x50)))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(*(int32_t*)((char*)(x23) + 0x50)))))) : (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(*(int32_t*)((char*)(x23) + 0x50)))))) + 1));
                    x24 = (int64_t)(((int32_t)(((int32_t)(v3_1))) >> 1));
                    if (x23 != 0) {
                        auto call_4_1 = sub_8b9b80();
                        auto vcall_4_2 = x23->vfunc_4(call_4_1);
                        if (((vcall_4_2) & 1) != 0) {
                            sub_5b358c(x23);
                        }
                    }
                    x23->vfunc_52(((int32_t)x22), ((int32_t)x24), *(int32_t*)((char*)(x23) + 0x4c), *(int32_t*)((char*)(x23) + 0x50));
                    double fv6_2 = floor(((double)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x4c))) + ((int32_t)x20))))))));
                    x22 = (int64_t)(((int32_t)((fv6_2 + ((double)((int32_t)x22))))));
                    x25 = (int64_t)(((int32_t)((fv6_2 + ((double)((int32_t)x25))))));
                }
                x26 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            } while (x27 != x26);
        }
        float fv8_1 = (floorf((*(float*)((char*)(x21) + 0x5c) - ((float)((int32_t)x20)))) + ((float)((int32_t)x25)));
        return ((int32_t)(fv8_1));
        // 0x73f254..0x73f38c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b3490 (252 bytes, 63 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b3490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        float s1 = 0.0f;
        auto call_0_1 = sub_155dfd0(sret_x8, 0, 0, 0, 0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) == 0) goto loc_5b350c;
            loc_5b34cc: // loop header
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) == 0) goto loc_5b3530;
            loc_5b34d4: // loop header
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x78))) == 0) goto loc_5b3560;
            loc_5b34dc: // loop header
            return x0;
        }
        auto call_5_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x1c));
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(call_5_1))));
        x0 = (int64_t)(call_5_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) != 0) goto loc_5b34cc;
        loc_5b350c:
        auto call_6_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x5c));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)(call_6_1))));
        x0 = (int64_t)(call_6_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) != 0) goto loc_5b34d4;
        loc_5b3530:
        auto call_7_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x3c));
        s1 = (float)(simd_scvtf(*(float*)((char*)(sret_x8) + 0x4))); // 0x5b3548
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)((call_7_1 + s1)))));
        x0 = (int64_t)(call_7_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x78))) != 0) goto loc_5b34dc;
        loc_5b3560:
        auto call_8_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x7c));
        s1 = (float)(simd_scvtf(*(float*)((char*)(sret_x8) + 0xc))); // 0x5b3578
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((call_8_1 + s1)))));
        x0 = (int64_t)(call_8_1);
        goto loc_5b34dc;
        // 0x5b3490..0x5b358c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x5b358c (92 bytes, 23 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b358c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_8bb648(arg0);
        auto vcall_0_2 = arg0->vfunc_92();
        auto call_0_3 = sub_8bbcf0(arg0);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(((int32_t)(vcall_0_2)));
        if ((((int32_t)(((int32_t)(call_0_1)))) & 1) != 0) {
            x0 = 1;
        } else {
            x0 = (int64_t)((((int32_t)((((int32_t)x19) | ((int32_t)x0)))) & 1));
        }
        return x0;
        // 0x5b358c..0x5b35e8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x73dea4 (200 bytes, 50 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73dea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIHorizontalList";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x73df74, 528, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x73dea4..0x73df6c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x73eefc (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_73eefc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_6b0520(this);
        auto vcall_0_2 = this->vfunc_104() /* HotUIHorizontalList::vfunc_104 */;
        x9 = (int64_t)((((int32_t)(this->i32_4c)) - ((int32_t)(((int32_t)(vcall_0_2))))));
        x20 = (int64_t)(((int32_t)(vcall_0_2)));
        x21 = (int64_t)(call_0_1);
        if (x9 > 0) {
            x8 = (int64_t)(this->ptr_10);
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((this + 8));
            x10 = (int64_t)(((((int32_t)prev_x9_1) >= 0) ? ((int32_t)prev_x9_1) : (((int32_t)prev_x9_1) + 1)));
            if (x9 != x8) {
                x10 = (int64_t)(((int32_t)(((int32_t)x10)) >> 1));
                do {
                    x11 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if (((int32_t)(*(uint8_t*)((char*)(x11) + 0x70))) != 0) {
                        *(int32_t*)((char*)(x11) + 0x44) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x11) + 0x44))) + ((int32_t)x10))));
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                } while (x9 != x8);
            }
        }
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x58))) == 2) {
            auto call_7_1 = sub_73f084(this);
            this->vfunc_52(this->i32_44, this->i32_48, ((((int32_t)x20) < ((int32_t)(call_7_1))) ? ((int32_t)(call_7_1)) : ((int32_t)x20)), this->i32_50) /* Sexy::Widget::vfunc_52 */;
        }
        auto vcall_8_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x73cb9c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_8_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_8_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_8_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_9_1 = x21->vfunc_5(this);
                x0 = (int64_t)(vcall_9_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x20);
        // 0x73eefc..0x73f038: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x73f084 (464 bytes, 116 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73f084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_88 = 0;
        auto call_0_1 = sub_6b0520(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x98))) - 1));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            x0 = 0;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba33d0) + (x8 << 2)) + g_data_0x1ba33d0)))))) { // jump table @ 0x1ba33d0
                case 0: goto loc_73f0dc;
                case 1: goto loc_73f1bc;
                case 2: goto loc_73f194;
                case 3: goto loc_73f1a0;
                default: goto loc_73f1b4;
            }
            loc_73f0dc:
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0x4c));
            if (x20 != 0) {
                auto call_3_1 = sub_8b9b80();
                auto vcall_3_2 = x20->vfunc_4(call_3_1);
                if (((vcall_3_2) & 1) != 0) {
                    sub_8bb648(x20);
                    auto call_4_2 = sub_8bbccc(x20);
                    sub_73f390(&local_18, call_4_2);
                    sub_8bbccc(x20);
                    sub_5b3490(/* sret_x8= */ &local_8);
                    int64_t prev_x20_4 = x20;
                    x20 = (int64_t)(local_10);
                    x22 = (int64_t)(*(int32_t*)((char*)(prev_x20_4) + 0x4c));
                    x23 = (int64_t)(local_8);
                    if (((local_78) & 1) != 0) {
                        operator_delete@plt(local_88);
                    }
                    if (((local_58) & 1) != 0) {
                        operator_delete@plt(local_68);
                    }
                    x22 = (int64_t)((((int32_t)x22) - ((int32_t)x23)));
                    if (((local_38) & 1) != 0) {
                        operator_delete@plt(local_48);
                    }
                    x22 = (int64_t)((((int32_t)x22) - ((int32_t)x20)));
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                }
            }
            s0 = (float)((*(float*)((char*)(x19) + 0x9c) * ((float)((int32_t)x22))));
            goto loc_73f1b8;
        }
        loc_73f1b4:
        s0 = (float)(*(float*)((char*)(x19) + 0x9c));
        loc_73f1b8:
        x0 = (int64_t)(((int32_t)(s0)));
        loc_73f1bc:
        return x0;
        loc_73f194:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x320));
        loc_73f1a8:
        auto vcall_15_1 = ((auto(*)(...))(x8))(arg0);
        x0 = (int64_t)(vcall_15_1);
        goto loc_73f1bc;
        loc_73f1a0:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x328));
        goto loc_73f1a8;
        // 0x73f084..0x73f254: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x73f390 (784 bytes, 196 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73f390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_73f60c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_73f420;
                goto loc_73f430;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_73f420:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_73f430:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x18);
        x8 = (int64_t)((arg1 + 0x20));
        x21 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_73f614;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_73f4b4;
                goto loc_73f4c4;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x22;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_73f4b4:
            auto call_16_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_73f4c4:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x38);
        x8 = (int64_t)((arg1 + 0x40));
        x22 = (int64_t)((arg0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_73f61c;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_73f548;
                goto loc_73f558;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x48) = x23;
            *(int64_t*)((char*)(arg0) + 0x50) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x40) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_24_1);
            loc_73f548:
            auto call_25_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_25_1);
            loc_73f558:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x58);
        x8 = (int64_t)((arg1 + 0x60));
        x23 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_73f624;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_73f5d8;
                goto loc_73f5e8;
            }
            auto call_33_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x68) = x24;
            *(int64_t*)((char*)(arg0) + 0x70) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_33_1);
            loc_73f5d8:
            auto call_34_1 = memcpy@plt(x23, x25, x24);
            x0 = (int64_t)(call_34_1);
            loc_73f5e8:
            *(uint8_t*)((char*)(x23) + x24) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x78) = *(int64_t*)((char*)(arg1) + 0x78);
        return x0;
        loc_73f60c:
        throw_length_error_0x5ac64c(arg0);
        loc_73f614:
        throw_length_error_0x5ac64c(x21);
        loc_73f61c:
        throw_length_error_0x5ac64c(x22);
        loc_73f624:
        throw_length_error_0x5ac64c(x23);
        // 0x73f390..0x73f6a0: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 51 basic blocks (3 unwind)
    }

    // helper @ 0x8bb2c8 (240 bytes, 60 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bb2c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int64_t*)(arg1));
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg1)) + 0x18));
        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) != 1) {
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x18))) != 1) goto loc_8bb388;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) != 0) {
            loc_8bb308: // loop header
            if (((int32_t)x8) == 2) {
                loc_8bb3a4:
                *(int32_t*)((char*)(arg1) + 0x18) = ((int32_t)x8);
                return x0;
            }
            x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x18));
            if (((int32_t)(x8)) == 2) goto loc_8bb3a4;
            x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x10)) + 0x18));
            if (((int32_t)(x8)) == 2) goto loc_8bb3a4;
            auto call_6_1 = sub_8bb3b8(arg0, x1, *(int32_t*)((char*)(arg1) + 0x2c));
            auto call_6_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg1) + 0x8), *(int32_t*)((char*)(arg1) + 0x2c));
            auto call_6_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg1) + 0x10), *(int32_t*)((char*)(arg1) + 0x2c));
            nzcv = arm64_fcmp_nzcv(call_6_1, call_6_3); // 0x8bb364
            s0 = (float)(((call_6_1 >= call_6_3) ? call_6_3 : call_6_1)); // 0x8bb36c
            nzcv = arm64_fcmp_nzcv(call_6_1, call_6_2); // 0x8bb370
            s0 = (float)(((call_6_1 > call_6_2) ? s0 : call_6_2)); // 0x8bb374
            *(int32_t*)(*(int64_t*)((char*)(arg1) + 0x20)) = ((int32_t)(((int32_t)(s0))));
            x0 = (int64_t)(call_6_3);
            x8 = 3;
            goto loc_8bb3a4;
        }
        loc_8bb3a0:
        x8 = 1;
        goto loc_8bb3a4;
        loc_8bb388:
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x10)) + 0x18))) != 1) goto loc_8bb308;
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) != 0) goto loc_8bb308;
        goto loc_8bb3a0;
        // 0x8bb2c8..0x8bb3b8: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x8bb3b8 (224 bytes, 56 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bb3b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x18));
        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x18)))) <= (uint64_t)(8)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb40d4) + (x8 << 2)) + g_data_0x1bb40d4)))))) { // jump table @ 0x1bb40d4
                case 0: goto loc_8bb3e8;
                case 1: goto loc_8bb404;
                case 2: goto loc_8bb414;
                case 3: goto loc_8bb41c;
                case 4: goto loc_8bb428;
                case 5: goto loc_8bb43c;
                case 6: goto loc_8bb48c;
                case 7: goto loc_8bb444;
                case 8: goto loc_8bb468;
                default: goto loc_8bb48c;
            }
            loc_8bb3e8:
            return sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(x1) + 0x1c));
        }
        loc_8bb48c:
        return x0;
        loc_8bb404:
        goto loc_8bb48c;
        loc_8bb414:
        goto loc_8bb48c;
        loc_8bb41c:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x320));
        loc_8bb430:
        auto vcall_7_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_7_1);
        goto loc_8bb48c;
        loc_8bb428:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x328));
        goto loc_8bb430;
        loc_8bb43c:
        goto loc_8bb48c;
        loc_8bb444:
        auto vcall_9_1 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        x0 = (int64_t)(vcall_9_1);
        s0 = (float)(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x71c));
        loc_8bb488:
        s0 = (float)(simd_scvtf(s0)); // 0x8bb488
        goto loc_8bb48c;
        loc_8bb468:
        auto vcall_10_1 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        x0 = (int64_t)(vcall_10_1);
        s0 = (float)(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x720));
        goto loc_8bb488;
        // 0x8bb3b8..0x8bb498: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x8bb648 (1668 bytes, 417 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bb648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0;
        x25 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb7))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0xb7) = 0;
            auto call_1_1 = sub_6b0520(arg0);
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
            *(__int128*)(&local_30) = *(__int128*)((char*)(vcall_1_2) + 0x20);
            auto v1_3 = ((((int32_t)(*(uint8_t*)((char*)(call_1_1) + 0x1fa))) == 0) ? &local_30 : (*(int64_t*)(0x2593760) + 1812));
            *(int64_t*)((char*)(arg0) + 0x178) = (call_1_1 + 64);
            *(int64_t*)((char*)(arg0) + 0x180) = (call_1_1 + 128);
            *(int64_t*)((char*)(arg0) + 0x188) = (call_1_1 + 192);
            *(int64_t*)((char*)(arg0) + 0x198) = (arg0 + 76);
            *(int32_t*)((char*)(arg0) + 0x190) = 0;
            *(uint8_t*)((char*)(arg0) + 0x1a0) = ((int32_t)((*(int64_t*)((char*)(arg0) + 0x28) == *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380))));
            *(int64_t*)((char*)(arg0) + 0x1a8) = (call_1_1 + 96);
            *(int64_t*)((char*)(arg0) + 0x1b0) = (call_1_1 + 160);
            *(int64_t*)((char*)(arg0) + 0x1b8) = (call_1_1 + 224);
            *(int32_t*)((char*)(arg0) + 0x1c0) = 0;
            *(int64_t*)((char*)(arg0) + 0x1c8) = (arg0 + 80);
            *(uint8_t*)((char*)(arg0) + 0x1d0) = ((int32_t)((*(int64_t*)((char*)(arg0) + 0x28) == *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380))));
            *(int32_t*)((char*)(arg0) + 0x1a4) = ((int32_t)(*(int32_t*)((char*)(v1_3) + 0x8)));
            *(int32_t*)((char*)(arg0) + 0x1d4) = ((int32_t)(*(int32_t*)((char*)(v1_3) + 0xc)));
            sub_8bb2c8(arg0, (arg0 + 376));
            sub_8bb2c8(arg0, (arg0 + 424));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x26 = (int64_t)((arg0 + 376));
            if (x22 != 0) {
                HotUIWidget* cast_vcall_4_1 = rt_dynamic_cast<HotUIWidget>((void*)(x22));
                if ((((int32_t)((cast_vcall_4_1 != nullptr))) & 1) != 0) {
                    sub_8bb648(x22);
                    auto call_5_2 = sub_6b0520(x22);
                    sub_73f390(&local_30, (call_5_2 + 256));
                    auto call_5_4 = sub_6b0520(x22);
                    sub_5b3490((call_5_4 + 256), /* sret_x8= */ &local_20);
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x190))) == 1) {
                        x1 = (int64_t)(*(int64_t*)(x26));
                        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x4c));
                        x9 = (int64_t)(local_28);
                        x10 = (int64_t)(local_20);
                        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) != 1) {
                            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x180)) + 0x18))) != 1) {
                                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x188)) + 0x18))) != 1) goto loc_8bb894;
                            }
                        }
                        auto call_9_1 = sub_8bb3b8(arg0, x1, ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x10)))) - ((int32_t)x9)))));
                        auto call_9_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x180), ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x10)))) - ((int32_t)x9)))));
                        auto call_9_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x188), ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x10)))) - ((int32_t)x9)))));
                        nzcv = arm64_fcmp_nzcv(call_9_1, call_9_3); // 0x8bb870
                        s0 = (float)(((call_9_1 >= call_9_3) ? call_9_3 : call_9_1)); // 0x8bb878
                        nzcv = arm64_fcmp_nzcv(call_9_1, call_9_2); // 0x8bb87c
                        s0 = (float)(((call_9_1 > call_9_2) ? s0 : call_9_2)); // 0x8bb880
                        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x198)) = ((int32_t)(((int32_t)(s0))));
                        *(int32_t*)((char*)(arg0) + 0x190) = 3;
                    }
                    loc_8bb894:
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c0))) == 1) {
                        x1 = (int64_t)(*(int64_t*)(local_10));
                        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                        x9 = (int64_t)(local_2c);
                        x10 = (int64_t)(local_24);
                        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) != 1) {
                            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + 0x18))) != 1) {
                                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b8)) + 0x18))) != 1) goto loc_8bb940;
                            }
                        }
                        auto call_14_1 = sub_8bb3b8(arg0, x1, ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x10)))) - ((int32_t)x9)))));
                        auto call_14_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x1b0), ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x10)))) - ((int32_t)x9)))));
                        auto call_14_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x1b8), ((int32_t)((((int32_t)((((int32_t)x8) - ((int32_t)x10)))) - ((int32_t)x9)))));
                        nzcv = arm64_fcmp_nzcv(call_14_1, call_14_3); // 0x8bb91c
                        s0 = (float)(((call_14_1 >= call_14_3) ? call_14_3 : call_14_1)); // 0x8bb924
                        nzcv = arm64_fcmp_nzcv(call_14_1, call_14_2); // 0x8bb928
                        s0 = (float)(((call_14_1 > call_14_2) ? s0 : call_14_2)); // 0x8bb92c
                        *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x1c8)) = ((int32_t)(((int32_t)(s0))));
                        *(int32_t*)((char*)(arg0) + 0x1c0) = 3;
                    }
                    loc_8bb940:
                    if (((local_90) & 1) != 0) goto loc_8bbc28;
                    if (((local_70) & 1) != 0) goto loc_8bbc38;
                    loc_8bb950: // loop header
                    if (((local_50) & 1) != 0) goto loc_8bbc48;
                    loc_8bb958: // loop header
                    if (((local_30) & 1) != 0) {
                        loc_8bb960: // loop header
                        operator_delete@plt(local_40);
                    }
                }
            }
            loc_8bb968: // loop header
            sub_155dfc8(&local_30);
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x28 = (int64_t)((arg0 + 8));
            if (x28 != x27) {
                x22 = (int64_t)("HotUIWidget");
                x23 = (int64_t)(g_data_0x8b9c50);
                do {
                    x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if (x24 != 0) {
                        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x20));
                        if (*(int64_t*)((char*)(x20) + 0xdb8) == 0) {
                            auto call_24_1 = sub_163a068();
                            *(int64_t*)((char*)(x20) + 0xdb8) = call_24_1;
                            auto call_24_2 = sub_14cba4c();
                            call_24_1->vfunc_8(x22, call_24_2, x23);
                            sub_8b9c90();
                            x25 = (int64_t)(call_24_1);
                        }
                        auto vcall_25_1 = ((auto(*)(...))(x21))(x24);
                        if (((vcall_25_1) & 1) != 0) {
                            sub_8bb648(x24);
                            if (*(int64_t*)((char*)(arg0) + 0x10) != x27) {
                                auto v27_1 = ((((int32_t)(*(int32_t*)((char*)(x24) + 0x44))) < ((int32_t)(local_30))) ? ((int32_t)(*(int32_t*)((char*)(x24) + 0x44))) : ((int32_t)(local_30)));
                                local_30 = (int64_t)(((int32_t)(v27_1)));
                                auto v27_2 = ((((int32_t)(*(int32_t*)((char*)(x24) + 0x48))) < ((int32_t)(local_34))) ? ((int32_t)(*(int32_t*)((char*)(x24) + 0x48))) : ((int32_t)(local_34)));
                                local_34 = (int64_t)(((int32_t)(v27_2)));
                                auto v27_3 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x44))))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x44)))))) : ((int32_t)(local_38)));
                                local_38 = (int64_t)(((int32_t)(v27_3)));
                                auto v27_4 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x50))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x48))))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x50))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x48)))))) : ((int32_t)(local_3c)));
                                local_3c = (int64_t)(((int32_t)(v27_4)));
                            } else {
                                sub_155dfd0(&local_20, *(int32_t*)((char*)(x24) + 0x44), *(int32_t*)((char*)(x24) + 0x48), (((int32_t)(*(int32_t*)((char*)(x24) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x44)))), (((int32_t)(*(int32_t*)((char*)(x24) + 0x50))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x48)))));
                                *(__int128*)(&local_30) = *(__int128*)(&local_20);
                            }
                        }
                    }
                    x27 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                } while (x28 != x27);
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x190))) == 2) {
                x1 = (int64_t)(*(int64_t*)(local_8));
                x8 = (int64_t)(local_38);
                x9 = (int64_t)(local_30);
                if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) != 2) {
                    if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x180)) + 0x18))) != 2) {
                        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x188)) + 0x18))) != 2) goto loc_8bbb30;
                    }
                }
                auto call_34_1 = sub_8bb3b8(arg0, x1, ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                auto call_34_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x180), ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                auto call_34_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x188), ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                nzcv = arm64_fcmp_nzcv(call_34_1, call_34_3); // 0x8bbb0c
                s0 = (float)(((call_34_1 >= call_34_3) ? call_34_3 : call_34_1)); // 0x8bbb14
                nzcv = arm64_fcmp_nzcv(call_34_1, call_34_2); // 0x8bbb18
                s0 = (float)(((call_34_1 > call_34_2) ? s0 : call_34_2)); // 0x8bbb1c
                *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x198)) = ((int32_t)(((int32_t)(s0))));
                *(int32_t*)((char*)(arg0) + 0x190) = 3;
            }
            loc_8bbb30:
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c0))) == 2) {
                x1 = (int64_t)(*(int64_t*)(local_10));
                x8 = (int64_t)(local_3c);
                x9 = (int64_t)(local_34);
                if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) != 2) {
                    if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + 0x18))) != 2) {
                        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b8)) + 0x18))) != 2) goto loc_8bbbd8;
                    }
                }
                auto call_39_1 = sub_8bb3b8(arg0, x1, ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                auto call_39_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x1b0), ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                auto call_39_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x1b8), ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
                nzcv = arm64_fcmp_nzcv(call_39_1, call_39_3); // 0x8bbbb4
                s0 = (float)(((call_39_1 >= call_39_3) ? call_39_3 : call_39_1)); // 0x8bbbbc
                nzcv = arm64_fcmp_nzcv(call_39_1, call_39_2); // 0x8bbbc0
                s0 = (float)(((call_39_1 > call_39_2) ? s0 : call_39_2)); // 0x8bbbc4
                *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x1c8)) = ((int32_t)(((int32_t)(s0))));
                *(int32_t*)((char*)(arg0) + 0x1c0) = 3;
            }
            loc_8bbbd8:
            *(uint8_t*)((char*)(arg0) + 0xb6) = 1;
            sub_8bc154(arg0);
            x20 = 1;
            goto loc_8bbbf0;
        }
        x20 = 0;
        loc_8bbbf0:
        return ((int32_t)x20);
        loc_8bbc28:
        operator_delete@plt(local_a0);
        if (((local_70) & 1) == 0) goto loc_8bb950;
        loc_8bbc38:
        operator_delete@plt(local_80);
        if (((local_50) & 1) == 0) goto loc_8bb958;
        loc_8bbc48:
        operator_delete@plt(local_60);
        if (((local_30) & 1) != 0) goto loc_8bb960;
        goto loc_8bb968;
        // 0x8bb648..0x8bbccc: 417 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 57 basic blocks (1 unwind)
    }

    // helper @ 0x8bbccc (24 bytes, 6 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bbccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6b0520();
        return (call_0_1 + 256);
        // 0x8bbccc..0x8bbce4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8bbcf0 (552 bytes, 138 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bbcf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_6b0520(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x58))) != 2) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x78))) != 2) goto loc_8bbecc;
        }
        arg0->vfunc_99(/* sret_x8= */ &local_8);
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x178)) + 0x18));
        x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) == 2) {
            *(int32_t*)((char*)(arg0) + 0x190) = 2;
        }
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1a8)) + 0x18));
        if (((int32_t)(x9)) == 2) {
            *(int32_t*)((char*)(arg0) + 0x1c0) = ((int32_t)x9);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x190))) == 2) {
            x9 = (int64_t)(local_10);
            x10 = (int64_t)(local_8);
            if (((int32_t)x8) != 2) {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x180)) + 0x18))) != 2) {
                    if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x188)) + 0x18))) != 2) goto loc_8bbe14;
                }
            }
            auto call_10_1 = sub_8bb3b8(arg0, x1, ((int32_t)((((int32_t)x9) - ((int32_t)x10)))));
            auto call_10_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x180), ((int32_t)((((int32_t)x9) - ((int32_t)x10)))));
            auto call_10_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x188), ((int32_t)((((int32_t)x9) - ((int32_t)x10)))));
            nzcv = arm64_fcmp_nzcv(call_10_1, call_10_3); // 0x8bbdf0
            s0 = (float)(((call_10_1 >= call_10_3) ? call_10_3 : call_10_1)); // 0x8bbdf8
            nzcv = arm64_fcmp_nzcv(call_10_1, call_10_2); // 0x8bbdfc
            s0 = (float)(((call_10_1 > call_10_2) ? s0 : call_10_2)); // 0x8bbe00
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x198)) = ((int32_t)(((int32_t)(s0))));
            *(int32_t*)((char*)(arg0) + 0x190) = 3;
        }
        loc_8bbe14:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c0))) == 2) {
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a8));
            x8 = (int64_t)(local_14);
            x9 = (int64_t)(local_c);
            if (((int32_t)(*(int32_t*)((char*)(x1) + 0x18))) != 2) {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + 0x18))) != 2) {
                    if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b8)) + 0x18))) != 2) goto loc_8bbeb4;
                }
            }
            auto call_15_1 = sub_8bb3b8(arg0, x1, ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
            auto call_15_2 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x1b0), ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
            auto call_15_3 = sub_8bb3b8(arg0, *(int64_t*)((char*)(arg0) + 0x1b8), ((int32_t)((((int32_t)x8) - ((int32_t)x9)))));
            nzcv = arm64_fcmp_nzcv(call_15_1, call_15_3); // 0x8bbe90
            s0 = (float)(((call_15_1 >= call_15_3) ? call_15_3 : call_15_1)); // 0x8bbe98
            nzcv = arm64_fcmp_nzcv(call_15_1, call_15_2); // 0x8bbe9c
            s0 = (float)(((call_15_1 > call_15_2) ? s0 : call_15_2)); // 0x8bbea0
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x1c8)) = ((int32_t)(((int32_t)(s0))));
            *(int32_t*)((char*)(arg0) + 0x1c0) = 3;
        }
        loc_8bbeb4:
        if (((int32_t)x23) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)))) {
            if (((int32_t)x22) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x50)))) {
                loc_8bbecc:
                x20 = 0;
                goto loc_8bbee4;
            }
        }
        *(uint8_t*)((char*)(arg0) + 0xb6) = 1;
        sub_8bc154(arg0);
        x20 = 1;
        loc_8bbee4:
        return ((int32_t)x20);
        // 0x8bbcf0..0x8bbf18: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x155dfd0 (12 bytes, 3 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155dfd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(arg3));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(arg4));
        return;
        // 0x155dfd0..0x155dfdc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (105 slots of 0x2393fa8) ---
    //   [0] 0x73ddec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x73df6c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x69d5cc  inherited, implemented by HotUIWidget; introduced by Sexy::RtObject
    //   [3] 0x73fa6c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [98] 0x73f38c  own implementation (rendered above); introduced by HotUIWidget
    //   [99] 0x8bbf18  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [100] 0x69d380  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [101] 0x69d388  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [102] 0x69d390  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [103] 0x73ee20  own implementation (rendered above); introduced by HotUIHorizontalList
    //   [104] 0x73f254  own implementation (rendered above); introduced by HotUIHorizontalList
};
