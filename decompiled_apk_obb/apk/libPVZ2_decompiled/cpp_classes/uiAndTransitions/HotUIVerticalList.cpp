// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIVerticalList | VTable: 0x2393c40 (103 virtual slots) | type_info 0x2393f80
// C++ name: HotUIVerticalList
// Inheritance (RTTI primary bases): HotUIVerticalList -> HotUIWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIVerticalList : public HotUIWidget {
public:
    // Member Fields (17 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int32_t i32_44; // +0x44
    int32_t i32_48; // +0x48
    int32_t i32_4c; // +0x4c
    float f32_210; // +0x210
    float f32_214; // +0x214
    float f32_218; // +0x218
    float f32_21c; // +0x21c
    int32_t i32_220; // +0x220
    int64_t ptr_228; // +0x228
    int64_t ptr_238; // +0x238
    int32_t i32_240; // +0x240
    uint8_t u8_244; // +0x244
    float f32_248; // +0x248
    int32_t i32_24c; // +0x24c
    int32_t i32_250; // +0x250

    // vtable[0] @ 0x73da48 (104 bytes, 26 instructions)
    // strings: ["HotUIVerticalList"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f330));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256f330) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUIVerticalList", call_1_2, g_data_0x73dab0);
            sub_73db2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f330));
        }
        return x0;
        // 0x73da48..0x73dab0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x73dbf0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x73dbf0..0x73dbf8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x73e3d0 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_228 = 0;
        this->ptr_238 = 0;
        this->vtable = &vtable_HotUIVerticalList;
        this->i32_24c = 0x7f7fffff;
        return HotUIWidget_vfunc_2_0x69d5cc(this);
        // 0x73e3d0..0x73e3f4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x73e3f4 (68 bytes, 17 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_228 = 0;
        this->ptr_238 = 0;
        this->vtable = &vtable_HotUIVerticalList;
        this->i32_24c = 0x7f7fffff;
        HotUIWidget_vfunc_2_0x69d5cc(this);
        return operator_delete@plt(this);
        // 0x73e3f4..0x73e438: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x73e850 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_228 != arg1) {
            return HotUIWidget_vfunc_12_0x8bd900();
        }
        *(int64_t*)((char*)(x0) + 0x228) = 0;
        return HotUIWidget_vfunc_12_0x8bd900(x0);
        // 0x73e850..0x73e868: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x73e460 (764 bytes, 191 instructions)
    // floats: [0.001,1]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        auto call_0_1 = HotUIWidget_vfunc_33_0x8bda14(this);
        x0 = (int64_t)(call_0_1);
        if (this->ptr_238 != 0) {
            auto call_1_1 = sub_6b0520(this);
            auto call_1_2 = sub_8bbccc(this);
            x20 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(*(float*)((char*)(call_1_2) + 0x3c));
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(104);
                memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_2_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((this->f32_214 - this->f32_210)), 0.001f); // 0x73e4f8
            x0 = (int64_t)(this->i32_220);
            x21 = (int64_t)(((int32_t)floorf(s8)));
            s0 = (float)(this->f32_210);
            s1 = (float)((this->f32_214 - this->f32_210));
            if (fabsf((this->f32_214 - s0)) >= 0.001f) {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x22) + 0x24) - s0) / s1), 0.0f); // 0x73e510
                s0 = (float)(((*(float*)((char*)(x22) + 0x24) - s0) / s1));
                if (s0 <= 0.0f) goto loc_73e55c;
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x73e51c
                if (s0 < 1.0f) {
                    auto call_6_1 = sub_7ca638();
                    x0 = (int64_t)(call_6_1);
                    s0 = (float)((this->f32_218 + (call_6_1 * (this->f32_21c - this->f32_218))));
                    goto loc_73e560;
                }
            }
            if ((uint64_t)(((int32_t)x0)) > (uint64_t)(14)) goto loc_73e754;
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) == 0) goto loc_73e754;
            loc_73e55c:
            s0 = (float)(this->f32_218);
            loc_73e560: // loop header
            x22 = (int64_t)(((int32_t)(s0)));
            x23 = (int64_t)(this->ptr_10);
            x24 = (int64_t)((this + 8));
            if (x24 != x23) {
                x8 = (int64_t)(this->ptr_238);
                do {
                    x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    if (x9 == x8) goto loc_73e59c;
                    x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                } while (x24 != x23);
            }
            if (x24 == x23) {
            } else {
                loc_73e5dc:
                x25 = 0x25a4618;
                do {
                    ((RtObject*)(*(int64_t*)((char*)(x23) + 0x10)))->vfunc_52(*(int32_t*)((char*)(*(int64_t*)((char*)(x23) + 0x10)) + 0x44), ((int32_t)x21), *(int32_t*)((char*)(*(int64_t*)((char*)(x23) + 0x10)) + 0x4c), *(int32_t*)((char*)(*(int64_t*)((char*)(x23) + 0x10)) + 0x50));
                    s8 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(x23) + 0x10)) + 0x50))); // 0x73e610
                    auto call_18_2 = sub_6d0e88(*(int64_t*)(x25), *(float*)((char*)(x20) + 0x234), *(float*)((char*)(*(int64_t*)((char*)(x23) + 0x10)) + 0x50));
                    x0 = (int64_t)(call_18_2);
                    x21 = (int64_t)(((int32_t)(((call_18_2 + s8) + ((float)((int32_t)x21))))));
                    x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                } while (x24 != x23);
            }
            loc_73e634:
            nzcv = arm64_fcmp_nzcv(this->f32_21c, ((float)((int32_t)x22))); // 0x73e63c
            if (this->f32_21c == ((float)((int32_t)x22))) {
                auto call_20_1 = sub_73e75c(this);
                x0 = (int64_t)(call_20_1);
            }
        }
        x22 = (int64_t)(this->i32_250);
        if ((((int32_t)(x22)) & (1ULL << 31)) == 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_24c); // 0x73e694
            if (((TimeMgr*)(x20))->m_curTime >= this->f32_24c) {
                x8 = (int64_t)(this->ptr_10);
                if (((int32_t)x22) != 0) {
                    x9 = (int64_t)((x22 + 1));
                    do {
                        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                        x9 = (int64_t)((x9 - 1));
                    } while (x9 > 1);
                }
                if ((this + 8) != x8) {
                    auto vcall_29_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + 0x10)))->vfunc_44(1);
                    x0 = (int64_t)(vcall_29_1);
                    x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    if (x20 == 0) {
                        auto call_30_1 = operator_new@plt(104);
                        auto call_30_2 = memset@plt(call_30_1, 0, 104);
                        *(int64_t*)((char*)(x21) + 0x10) = call_30_1;
                        *(int64_t*)(call_30_1) = &vtable_TimeMgr;
                        x0 = (int64_t)(call_30_2);
                        x20 = (int64_t)(call_30_1);
                    }
                    this->f32_24c = (((TimeMgr*)(x20))->m_curTime + this->f32_248);
                    this->i32_250 = ((int32_t)((((int32_t)(this->i32_250)) + 1)));
                    goto loc_73e738;
                }
                *(int64_t*)((this + 588)) = 0xffffffff7f7fffff;
            }
        }
        loc_73e738:
        return x0;
        loc_73e59c:
        *(int32_t*)((char*)(x9) + 0x48) = ((int32_t)x22);
        auto call_16_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(x20) + 0x234));
        float fv16_2 = (call_16_1 + ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x50))) + ((int32_t)x22))))))));
        x0 = (int64_t)(call_16_1);
        x21 = (int64_t)(((int32_t)((fv16_2 + ((float)((int32_t)x21))))));
        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
        if (x24 == x23) goto loc_73e634;
        goto loc_73e5dc;
        loc_73e754:
        s0 = (float)(this->f32_21c);
        goto loc_73e560;
        // 0x73e460..0x73e75c: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x73e84c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIWidget_vfunc_37_0x8bda60(this);
        // 0x73e84c..0x73e850: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x73e438 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6b0520(this);
        this->i32_240 = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x238)));
        return call_0_1;
        // 0x73e438..0x73e460: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x73ee1c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_73eb18(this);
        // 0x73ee1c..0x73ee20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b358c (92 bytes, 23 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x6b27dc (324 bytes, 81 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b27dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_6b28fc;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_6b2888;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_6b2888:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_6b2894: // loop header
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
        loc_6b28fc:
        x23 = 0;
        goto loc_6b2894;
        // 0x6b27dc..0x6b2920: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x73db2c (196 bytes, 49 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73db2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIVerticalList";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x73dbf8, 600, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x73db2c..0x73dbf0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x73e75c (240 bytes, 60 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73e75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (*(int64_t*)((char*)(x0) + 0x228) != 0) {
            arg0->vfunc_12(x20);
            x20->vfunc_16(0, 0);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x230));
            if (x21 != 0) {
                auto call_2_1 = sub_81bcec();
                auto vcall_2_2 = x21->vfunc_4(call_2_1);
                x22 = (int64_t)((arg0 + 552));
                if (((vcall_2_2) & 1) == 0) goto loc_73e814;
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x230));
                if (x20 == 0) goto loc_73e80c;
                auto call_4_1 = sub_81bcec();
                x20->vfunc_4(call_4_1);
                goto loc_73e810;
            }
            x20->vfunc_3();
            loc_73e818:
            sub_8bb238(arg0);
            auto call_9_2 = sub_96c79c(*(int64_t*)(0x2513070), g_data_0x73cb98);
            x0 = (int64_t)(call_9_2);
        }
        *(int64_t*)((char*)(arg0) + 0x238) = 0;
        return x0;
        loc_73e80c:
        loc_73e810:
        sub_81c4d8();
        loc_73e814:
        *(int64_t*)(x22) = 0;
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        goto loc_73e818;
        // 0x73e75c..0x73e84c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x73eb18 (672 bytes, 168 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_73eb18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_8bbccc(this);
        auto call_0_2 = sub_6b0520(this);
        local_18 = (int64_t)(call_0_2);
        x9 = (int64_t)(this->ptr_18);
        x22 = (int64_t)(((int32_t)floorf(*(float*)((char*)(call_0_1) + 0x3c))));
        if (x9 != 0) {
            x8 = (int64_t)(this->i32_240);
            x26 = 0;
            x27 = (int64_t)(this->ptr_10);
            do {
                auto v2_1 = ((((int32_t)((((int32_t)x9) - ((int32_t)x26)))) < ((int32_t)x8)) ? ((int32_t)((((int32_t)x9) - ((int32_t)x26)))) : ((int32_t)x8));
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                x21 = (int64_t)(v2_1);
                if (((int32_t)(x21)) >= 1) {
                    x8 = 0;
                    x9 = 0;
                    x23 = 0;
                    x24 = 1;
                    loc_73ebbc:
                    x1 = (int64_t)((x27 + 16));
                    if (x8 != x9) {
                        *(int64_t*)(x8) = *(int64_t*)(x1);
                        local_28 = (int64_t)((local_28 + 8));
                    } else {
                        sub_6b27dc(&local_20);
                    }
                    auto v8_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x27) + 0x8)) + 0x10)) + 0x4c))) + ((int32_t)x23));
                    x23 = (int64_t)(v8_1);
                    x27 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if (((int32_t)x24) < ((int32_t)x21)) goto loc_73ebb4;
                    x8 = (int64_t)(this->i32_240);
                    x9 = (int64_t)((((int32_t)(this->i32_240)) - ((int32_t)x21)));
                    if ((((int32_t)(x8)) - ((int32_t)x21)) <= 0) goto loc_73ec30;
                    loc_73ec08: // loop header
                    if (((int32_t)(this->u8_244)) == 0) goto loc_73ec30;
                    auto v11_1 = (((int32_t)x23) + (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_28) - 0x8)) + 0x4c))) * ((int32_t)x9)));
                    x23 = (int64_t)(v11_1);
                    goto loc_73ec34;
                }
                x9 = (int64_t)((((int32_t)x8) - ((int32_t)x21)));
                x23 = 0;
                if (x9 > 0) goto loc_73ec08;
                loc_73ec30:
                x8 = (int64_t)(((int32_t)x21));
                loc_73ec34:
                x9 = (int64_t)(local_20);
                if (local_28 == x9) {
                    x28 = 0;
                } else {
                    auto v16_1 = ((int32_t)(((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)x23))))) / (int32_t)(((int32_t)((((int32_t)x8) + 1)))));
                    x21 = 0;
                    x23 = (int64_t)(((int32_t)(v16_1)));
                    x25 = (int64_t)(v16_1);
                    x28 = 0;
                    do {
                        x24 = (int64_t)(*(int64_t*)((char*)(x9) + (x21 << 3)));
                        if (x24 != 0) {
                            auto call_18_1 = sub_8b9b80();
                            auto vcall_18_2 = x24->vfunc_4(call_18_1);
                            if (((vcall_18_2) & 1) != 0) {
                                sub_5b358c(x24);
                            }
                        }
                        x24->vfunc_52(((int32_t)x23), ((int32_t)x22), *(int32_t*)((char*)(x24) + 0x4c), *(int32_t*)((char*)(x24) + 0x50));
                        auto v20_2 = ((((int32_t)(*(int32_t*)((char*)(x24) + 0x50))) > ((int32_t)x28)) ? ((int32_t)(*(int32_t*)((char*)(x24) + 0x50))) : ((int32_t)x28));
                        x9 = (int64_t)(local_20);
                        x21 = (int64_t)((x21 + 1));
                        x23 = (int64_t)((((int32_t)((((int32_t)x23) + ((int32_t)x25)))) + ((int32_t)(*(int32_t*)((char*)(x24) + 0x4c)))));
                        x28 = (int64_t)(v20_2);
                    } while ((uint64_t)(((int64_t)((local_28 - x9)) >> 3)) > (uint64_t)(x21));
                }
                auto call_21_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(local_18) + 0x234));
                x0 = (int64_t)(local_20);
                s8 = (float)(((call_21_1 + ((float)((int32_t)x28))) + ((float)((int32_t)x22))));
                if (x0 != 0) {
                    local_28 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(this->i32_240);
                x9 = (int64_t)(this->ptr_18);
                x22 = (int64_t)(((int32_t)(s8)));
                x26 = (int64_t)((((int32_t)(this->i32_240)) + ((int32_t)x26)));
            } while ((uint64_t)(x9) > (uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)(x8)) + ((int32_t)x26))))))));
        }
        auto vcall_24_1 = this->vfunc_52(this->i32_44, this->i32_48, this->i32_4c, ((int32_t)((floorf(*(float*)((char*)(local_8) + 0x7c)) + ((float)((int32_t)x22))))), (floorf(*(float*)((char*)(local_8) + 0x7c)) + ((float)((int32_t)x22))), ((float)((int32_t)x22))) /* Sexy::Widget::vfunc_52 */;
        x0 = (int64_t)(vcall_24_1);
        return x0;
        loc_73ebb4: // loop header
        x8 = (int64_t)(local_28);
        x9 = (int64_t)(local_30);
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_73ebbc;
        // 0x73eb18..0x73edb8: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // helper @ 0x8bb238 (144 bytes, 36 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x8bb648 (1668 bytes, 417 instructions, role=helper_d3, classCallers=13)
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

    // helper @ 0x8bbcf0 (552 bytes, 138 instructions, role=helper_d3, classCallers=13)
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

    // --- Complete Virtual Slot Table (103 slots of 0x2393c40) ---
    //   [0] 0x73da48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x73dbf0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x73e3d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x73e3f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x8bd8dc  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [12] 0x73e850  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [33] 0x73e460  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x73e84c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [95] 0x73e438  own implementation (rendered above); introduced by HotUIWidget
    //   [96] 0x69d374  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [97] 0x69d378  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [98] 0x73ee1c  own implementation (rendered above); introduced by HotUIWidget
    //   [99] 0x8bbf18  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [100] 0x69d380  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [101] 0x69d388  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [102] 0x69d390  inherited, implemented by HotUIWidget; introduced by HotUIWidget
};
