// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemAction | VTable: 0x23c0dc0 (15 virtual slots) | type_info 0x23c0e40
// C++ name: GridItemAction
// Inheritance (RTTI primary bases): GridItemAction -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemAction : public PropertySheetBase {
public:
    // Member Fields (31 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int32_t i32_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40
    uint8_t u8_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    uint8_t u8_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    uint8_t u8_78; // +0x78
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    float f32_90; // +0x90
    uint8_t u8_98; // +0x98
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    double f64_b0; // +0xb0
    float f32_b4; // +0xb4
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    float f32_ec; // +0xec
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130

    // vtable[0] @ 0xa1739c (104 bytes, 26 instructions)
    // strings: ["GridItemAction"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576d80));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2576d80) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("GridItemAction", call_1_2, g_data_0xa17404);
            sub_a17498();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576d80));
        }
        return x0;
        // 0xa1739c..0xa17404: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa1755c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa1755c..0xa17564: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa1b81c (340 bytes, 85 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemAction;
        x0 = (int64_t)(this->ptr_128);
        if (x0 != 0) {
            this->ptr_130 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_110);
        if (x0 != 0) {
            this->ptr_118 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_f8);
        if (x0 != 0) {
            this->ptr_100 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_d0);
        if (x0 != 0) {
            this->ptr_d8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_b8);
        if (x0 != 0) {
            this->ptr_c0 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_98) & 1) == 0) {
            if (((this->u8_78) & 1) != 0) goto loc_a1b91c;
            loc_a1b8a0: // loop header
            if (((this->u8_60) & 1) != 0) goto loc_a1b92c;
            loc_a1b8a8: // loop header
            if (((this->u8_48) & 1) != 0) goto loc_a1b93c;
            loc_a1b8b0: // loop header
            if (((this->u8_30) & 1) != 0) {
                loc_a1b8b8: // loop header
                operator_delete@plt(this->ptr_40);
            }
            loc_a1b8c0: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ptr_10);
            if (x20 == 0) goto loc_a1b95c;
            x8 = (int64_t)(this->ptr_18);
            if (x8 == x20) goto loc_a1b950;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_10);
            goto loc_a1b954;
        }
        operator_delete@plt(this->ptr_a8);
        if (((this->u8_78) & 1) == 0) goto loc_a1b8a0;
        loc_a1b91c:
        operator_delete@plt(this->ptr_88);
        if (((this->u8_60) & 1) == 0) goto loc_a1b8a8;
        loc_a1b92c:
        operator_delete@plt(this->ptr_70);
        if (((this->u8_48) & 1) == 0) goto loc_a1b8b0;
        loc_a1b93c:
        operator_delete@plt(this->ptr_58);
        if (((this->u8_30) & 1) != 0) goto loc_a1b8b8;
        goto loc_a1b8c0;
        loc_a1b950:
        x0 = (int64_t)(x20);
        loc_a1b954:
        this->ptr_18 = x20;
        operator_delete@plt(x0);
        loc_a1b95c:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xa1b81c..0xa1b970: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa1c3a8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAction_vfunc_2_0xa1b81c(this);
        return operator_delete@plt(this);
        // 0xa1c3a8..0xa1c3cc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xa180e0 (1128 bytes, 282 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        double d1 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(uint8_t*)((this + 0x48)));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(this);
        x22 = (int64_t)((this + 0x48));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x48)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_a18138;
            goto loc_a18320;
        }
        if (this->ptr_50 != 0) {
            loc_a18138:
            local_20 = 0;
            local_28 = 0;
            x1 = (int64_t)((this + 0x60));
            x8 = (int64_t)(*(uint8_t*)((this + 0x60)));
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_a18160;
                goto loc_a1816c;
            }
            if (this->ptr_68 != 0) {
                loc_a18160:
                auto call_8_1 = sub_1230928(&local_20, x1, 0);
                x0 = (int64_t)(call_8_1);
            }
            loc_a1816c:
            x1 = (int64_t)((this + 0x78));
            x8 = (int64_t)(*(uint8_t*)((this + 0x78)));
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_a1818c;
                goto loc_a181a4;
            }
            if (this->ptr_80 != 0) {
                loc_a1818c:
                nzcv = arm64_fcmp_nzcv(this->f32_90, 0.0f); // 0xa18190
                if (this->f32_90 != 0.0f) {
                    auto call_14_1 = sub_1230b0c(&local_20, x1, 0);
                    x0 = (int64_t)(call_14_1);
                }
            }
            loc_a181a4:
            x1 = (int64_t)((this + 0x98));
            x8 = (int64_t)(*(uint8_t*)((this + 0x98)));
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_a181c4;
                goto loc_a181d0;
            }
            if (this->ptr_a0 != 0) {
                loc_a181c4:
                auto call_19_1 = sub_1230928(&local_20, x1, 0);
                x0 = (int64_t)(call_19_1);
            }
            loc_a181d0:
            x27 = (int64_t)(*(int64_t*)(arg1));
            x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x27 != x28) {
                do {
                    auto call_21_1 = sub_ce4d8c();
                    auto call_21_2 = sub_1230edc();
                    sub_aa1efc(call_21_1, call_21_2);
                    sub_105cef0(this, /* sret_x8= */ &local_18);
                    x24 = (int64_t)(*(int64_t*)(x27));
                    x25 = (int64_t)(call_21_5);
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    sub_123251c(x23, x25, 0);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    d1 = (double)(simd_scvtf_2s(this->f64_b0)); // 0xa18288
                    double fv25_4 = simd_pack_f32x2((*(float*)((char*)(x24) + 0x18) + simd_lane_f32(d1, 0)), (*(float*)((char*)(x24) + 0x1c) + simd_lane_f32(d1, 1)));
                    *(float*)(&local_8) = (*(float*)((char*)(x24) + 0x18) + simd_lane_f32(d1, 0));
                    *(float*)(&local_c) = (*(float*)((char*)(x24) + 0x1c) + simd_lane_f32(d1, 1));
                    auto vcall_25_5 = x24->vfunc_44(fv25_4, d1);
                    sub_ac46dc(x23, &local_8, (((int32_t)(vcall_25_5)) + 2));
                    sub_12325f8(x23, 1);
                    auto call_25_8 = sub_1232950(x23, &local_20);
                    x0 = (int64_t)(call_25_8);
                    x27 = (int64_t)((x27 + 8));
                } while (x28 != x27);
            }
            if (this != 0) {
                x8 = (int64_t)(local_28);
                if (x8 != this) {
                    x23 = (int64_t)(x8);
                    do {
                        x23 = (int64_t)((x23 - 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                        }
                        x8 = (int64_t)(x23);
                    } while (this != x8);
                    x0 = (int64_t)(local_20);
                    goto loc_a18318;
                }
                x0 = (int64_t)(this);
                loc_a18318:
                auto call_34_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_34_1);
            }
        }
        loc_a18320:
        if (((int32_t)(this->i32_28)) != 0) {
            nzcv = arm64_fcmp_nzcv(this->f32_ec, 0.0f); // 0xa1832c
            if (this->f32_ec > 0.0f) {
                x21 = (int64_t)(*(int64_t*)(arg1));
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if (x21 != x22) {
                    do {
                        auto vcall_38_1 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_38(*(float*)((char*)(arg2) + 0x8));
                        x0 = (int64_t)(vcall_38_1);
                        x21 = (int64_t)((x21 + 0x8));
                    } while (x22 != x21);
                }
            }
            x21 = (int64_t)(*(int64_t*)(arg1));
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x21 == x22) {
                goto loc_a18488;
            }
            loc_a18378:
            x20 = (int64_t)(*(int64_t*)(x21));
            if (x20 == 0) goto loc_a1836c;
            auto call_43_1 = sub_c36fe4();
            auto vcall_43_2 = x20->vfunc_4(call_43_1);
            if (((vcall_43_2) & 1) != 0) {
                x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                if (x23 != x24) {
                    do {
                        auto call_45_1 = sub_c40cc0(x20, *(int32_t*)(x23), 0, *(float*)((char*)(x23) + 0x4), *(float*)((char*)(x23) + 0x8));
                        x0 = (int64_t)(call_45_1);
                        x23 = (int64_t)((x23 + 12));
                    } while (x23 != x24);
                    goto loc_a1836c;
                }
            }
            auto call_47_1 = sub_133566c();
            auto vcall_47_2 = x20->vfunc_4(call_47_1);
            if (((vcall_47_2) & 1) != 0) {
                x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x38));
                if (x23 != x24) {
                    do {
                        auto call_49_1 = sub_13398f8(x20, *(int32_t*)(x23), *(float*)((char*)(x23) + 0x4), 0.0f);
                        x0 = (int64_t)(call_49_1);
                        x23 = (int64_t)((x23 + 12));
                    } while (x23 != x24);
                    goto loc_a1836c;
                }
            }
            auto call_51_1 = sub_8051ec();
            auto vcall_51_2 = x20->vfunc_4(call_51_1);
            x0 = (int64_t)(vcall_51_2);
            if (((x0) & 1) == 0) goto loc_a1836c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x48));
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x50));
            if (x23 == x24) goto loc_a1836c;
            do {
                auto call_53_1 = sub_806ab4(x20, *(int32_t*)(x23), *(float*)((char*)(x23) + 0x4), *(float*)((char*)(x23) + 0x8));
                x0 = (int64_t)(call_53_1);
                x23 = (int64_t)((x23 + 12));
            } while (x23 != x24);
            goto loc_a1836c;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x21 != x20) {
            do {
                auto vcall_56_1 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_35(arg2);
                x0 = (int64_t)(vcall_56_1);
                x21 = (int64_t)((x21 + 0x8));
            } while (x20 != x21);
        }
        loc_a18488:
        return x0;
        loc_a1836c: // loop header
        x21 = (int64_t)((x21 + 8));
        if (x21 == x22) goto loc_a18488;
        goto loc_a18378;
        // 0xa180e0..0xa18548: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 77 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x800550 (16 bytes, 4 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_800550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x20) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 4))) + 0xc) = farg0;
        return;
        // 0x800550..0x800560: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x806ab4 (88 bytes, 22 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_806ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_800550((arg0 + 128), farg1);
        return sub_8070c0((arg0 + 128), arg0, ((int32_t)(((int32_t)(arg1)))), farg0, 0.0f);
        // 0x806ab4..0x806b0c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8070c0 (420 bytes, 105 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8070c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s10 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x8070f0
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x80710c
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x24 = (int64_t)(((int32_t)(x19)));
            s10 = (float)(3.4028235e+38f);
            if (farg0 != s10) {
                x22 = (int64_t)TimeMgr::GetInstance();
                s10 = (float)((((TimeMgr*)(x22))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x23 + (x24 << 4))) + 0x4), s10); // 0x807168
                if (*(float*)((char*)((x23 + (x24 << 4))) + 0x4) >= s10) {
                    loc_807244:
                    return x0;
                }
            }
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x26 = (int64_t)((x23 + (((int64_t)(int32_t)(((int32_t)x19))) << 4)));
            if (x22 == 0) {
                auto call_8_1 = operator_new@plt(104);
                memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_8_1);
            }
            nzcv = arm64_fcmp_nzcv(farg1, 0.0f); // 0x8071b4
            *(int32_t*)(x26) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
            *(float*)((char*)((x23 + (x24 << 4))) + 0x4) = s10;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24) = 1;
            if (farg1 != 0.0f) {
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x21 == 0) {
                    auto call_11_1 = operator_new@plt(104);
                    memset@plt(call_11_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_11_1;
                    *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_11_1);
                }
                *(float*)((char*)((x23 + (x24 << 4))) + 0x8) = (*(float*)((char*)(x21) + 0x24) + farg1);
            }
            return sub_80749c(arg1, ((int32_t)x19));
        }
        goto loc_807244;
        // 0x8070c0..0x807264: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x80749c (664 bytes, 166 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_80749c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(arg1)) == 2) {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 14;
            local_11 = 0x6465746e756168;
            auto vcall_1_1 = ((RtObject*)((arg0 + 0x30)))->vfunc_12(&local_10);
            x0 = (int64_t)(vcall_1_1);
            x20 = (int64_t)((arg0 + 0x30));
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            if (((local_10) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_2_1);
            }
            if (((int32_t)x21) == -1) {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 14;
                local_11 = 0x6465746e756168;
                auto call_4_1 = sub_6622f0(x20, &local_10);
                x20 = (int64_t)(call_4_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                auto call_6_1 = operator_new@plt(48);
                local_20 = (int64_t)(call_6_1);
                *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
                *(__int128*)((char*)(call_6_1) + 0x19) = *(__int128*)((char*)("POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS") + 0x19);
                *(__int128*)(call_6_1) = *(__int128*)("POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS");
                *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS") + 0x10);
                *(uint8_t*)((char*)(call_6_1) + 0x29) = 0;
                sub_105cef0(&local_10, /* sret_x8= */ &local_8);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_6614f0(x20, x21);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                std::string sso_10 = "animation";
                sub_661c00(x20, &sso_10, 2);
                local_10 = 0;
                local_18 = 0x41f00000;
                x20->vfunc_3(arg0, &local_10, 1);
                auto call_14_2 = sub_661b1c(x20);
                auto vcall_14_3 = call_14_2->vfunc_22(0.5f, 0.5f);
                x0 = (int64_t)(vcall_14_3);
            }
        }
        return x0;
        // 0x80749c..0x807734: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0xa17498 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a17498(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemAction";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa17564, 320, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa17498..0xa1755c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1271688 (92 bytes, 23 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0;
        float s2 = 0.0f;
        double d2 = 0.0;
        nzcv = arm64_fcmp_nzcv(farg2, 0.0f); // 0x12716a4
        x19 = (int64_t)(((int32_t)(arg1)));
        s2 = (float)(farg2);
        if (s2 != 0.0f) {
            sub_129c238((arg0 + 400), ((int32_t)x19), d2);
        }
        return sub_1279328((arg0 + 400), arg0, ((int32_t)x19), farg0, farg1);
        // 0x1271688..0x12716e4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1279328 (420 bytes, 105 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1279328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s10 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x1279358
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x1279374
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x24 = (int64_t)(((int32_t)(x19)));
            s10 = (float)(3.4028235e+38f);
            if (farg0 != s10) {
                x22 = (int64_t)TimeMgr::GetInstance();
                s10 = (float)((((TimeMgr*)(x22))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x23 + (x24 << 4))) + 0x4), s10); // 0x12793d0
                if (*(float*)((char*)((x23 + (x24 << 4))) + 0x4) >= s10) {
                    loc_12794ac:
                    return x0;
                }
            }
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x26 = (int64_t)((x23 + (((int64_t)(int32_t)(((int32_t)x19))) << 4)));
            if (x22 == 0) {
                auto call_8_1 = operator_new@plt(104);
                memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_8_1);
            }
            nzcv = arm64_fcmp_nzcv(farg1, 0.0f); // 0x127941c
            *(int32_t*)(x26) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
            *(float*)((char*)((x23 + (x24 << 4))) + 0x4) = s10;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24) = 1;
            if (farg1 != 0.0f) {
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x21 == 0) {
                    auto call_11_1 = operator_new@plt(104);
                    memset@plt(call_11_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_11_1;
                    *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_11_1);
                }
                *(float*)((char*)((x23 + (x24 << 4))) + 0x8) = (*(float*)((char*)(x21) + 0x24) + farg1);
            }
            return sub_127a0bc(arg1, ((int32_t)x19));
        }
        goto loc_12794ac;
        // 0x1279328..0x12794cc: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x129c238 (16 bytes, 4 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129c238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x20) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 4))) + 0xc) = farg0;
        return;
        // 0x129c238..0x129c248: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13398f8 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13398f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_1271688(x21, ((int32_t)x20), farg0, 0.0f, farg1);
                x0 = (int64_t)(call_5_2);
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        return x0;
        // 0x13398f8..0x13399f8: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x23c0dc0) ---
    //   [0] 0xa1739c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa1755c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa1b81c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa1c3a8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [14] 0xa180e0  own implementation (rendered above); introduced by GridItemAction
};
