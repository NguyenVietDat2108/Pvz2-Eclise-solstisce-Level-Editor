// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowActionCreateAndShowVases | VTable: 0x24c87f8 (17 virtual slots) | type_info 0x24c88c0 | sizeof: 0x68 (104 bytes)
// C++ name: VaseBreakerFlowActionCreateAndShowVases
// Inheritance (RTTI primary bases): VaseBreakerFlowActionCreateAndShowVases -> VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x24c8890 (offset_to_top -16, 5 slots): 0x1372874, 0x137292c, 0x136cba8, 0x136cd3c, 0xd4a720
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowActionCreateAndShowVases : public VaseBreakerFlowAction {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    int32_t m_runnableActionState; // +0x18 (VaseBreakerFlowAction :: long, default=0)
    uint64_t m_flow; // +0x20 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    uint64_t m_vb; // +0x28 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int32_t i32_60; // +0x60

    // vtable[0] @ 0x136c61c (100 bytes, 25 instructions)
    // strings: ["VaseBreakerFlowActionCreateAndShowVases"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591ae8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591ae8) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionCreateAndShowVases", call_1_2, &VaseBreakerFlowActionCreateAndShowVases_construct_0x136c680);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591ae8));
        }
        return x0;
        // 0x136c61c..0x136c680: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x136c73c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x136c73c..0x136c744: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1372704 (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_VaseBreakerFlowActionCreateAndShowVases;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionCreateAndShowVases + 168);
        x0 = (int64_t)(this->ptr_48);
        if (x0 != 0) {
            this->ptr_50 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_38);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_30);
                goto loc_1372774;
            }
            x0 = (int64_t)(x21);
            loc_1372774:
            this->ptr_38 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_vb);
        RtWeakPtr_Reset_0x14d9154(&this->m_flow);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1372704..0x13727b8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13727b8 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_VaseBreakerFlowActionCreateAndShowVases;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionCreateAndShowVases + 168);
        x0 = (int64_t)(this->ptr_48);
        if (x0 != 0) {
            this->ptr_50 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_38);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_30);
                goto loc_1372828;
            }
            x0 = (int64_t)(x21);
            loc_1372828:
            this->ptr_38 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_vb);
        RtWeakPtr_Reset_0x14d9154(&this->m_flow);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x13727b8..0x1372874: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x136c744 (844 bytes, 211 instructions)
    // floats: [0.02,0.03,0.35,0.6,0.05,0.1,0.5,1,20,0.25,0.75,0.25]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d10 = 0.0, d11 = 0.0, d15 = 0.0;
        int64_t local_0 = 0, local_4 = 0;
        auto call_0_1 = sub_d485e8(this);
        sub_11ee728();
        sub_11ee784(call_0_1);
        auto call_0_4 = sub_11eef3c(call_0_1);
        x0 = (int64_t)((this + 48));
        x8 = (int64_t)(call_0_4);
        if (x0 != x8) {
            sub_1373670(x0, *(int64_t*)(x8), *(int64_t*)((char*)(x8) + 0x8));
        }
        x20 = (int64_t)(this->ptr_30);
        x21 = (int64_t)(this->ptr_38);
        if (x20 != x21) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_7_2 = sub_a34298(x22);
                sub_9e08ec(call_7_2, 1);
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x20 = (int64_t)(this->ptr_30);
            x21 = (int64_t)(this->ptr_38);
        }
        sub_136ca90(x20, x21);
        this->i32_60 = 0;
        auto call_9_2 = sub_14a4318(1, 3);
        auto v9_3 = ((int64_t)((*(int64_t*)((char*)((this + 0x48)) - 0x10) - *(int64_t*)((char*)((this + 0x48)) - 0x18))) >> 3);
        auto v9_4 = ((((int32_t)(((int32_t)(call_9_2)))) > ((int32_t)(v9_3))) ? ((int32_t)(v9_3)) : ((int32_t)(((int32_t)(call_9_2)))));
        x0 = (int64_t)((this + 0x48));
        x9 = (int64_t)(*(int64_t*)((this + 0x48)));
        x10 = (int64_t)(v9_3);
        x24 = (int64_t)(v9_4);
        if ((uint64_t)((x10 - ((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2))) > (uint64_t)(0)) {
            auto call_10_1 = sub_5fdcf8();
            x0 = (int64_t)(call_10_1);
        } else {
            if ((nzcv & 2u) == 0u) {
                this->ptr_50 = (x9 + (x10 << 2));
            }
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        x8 = (int64_t)((this->ptr_50 - this->ptr_48));
        if (x8 != 0) {
            *(float*)(&local_4) = 0.35f;
            *(float*)(&local_0) = 0.6f;
            x9 = (int64_t)(((int64_t)(x8) >> 2));
            int64_t prev_x20_16 = x20;
            x20 = (int64_t)(((int32_t)(x24)));
            x21 = 0;
            x22 = 0;
            s8 = (float)(0.02f);
            s9 = (float)(0.03f);
            s11 = (float)(1.0f);
            s12 = (float)(0.05f);
            s13 = (float)(0.1f);
            s14 = (float)(*(float*)((char*)(prev_x20_16) + 0x24));
            s15 = (float)(0.5f);
            do {
                x10 = (int64_t)((x9 + x21));
                if ((uint64_t)(x10) >= (uint64_t)(21)) {
                    nzcv = arm64_fcmp_nzcv((((float)((int32_t)x22)) / 20.0f), 0.0f); // 0x136c964
                    s0 = (float)((((float)((int32_t)x22)) / 20.0f));
                    d10 = (double)(d15);
                    if (s0 > 0.0f) {
                        nzcv = arm64_fcmp_nzcv(s0, s11); // 0x136c970
                        d10 = (double)(d11);
                        if (s0 < s11) {
                            auto call_20_1 = sub_7ca638(2);
                            s10 = (float)(((call_20_1 * s15) + s15));
                        }
                    }
                    goto loc_136c9f8;
                }
                if ((uint64_t)(x10) < (uint64_t)(x20)) {
                    auto call_23_1 = sub_14a4210(*(float*)(&local_4), *(float*)(&local_0));
                    x0 = (int64_t)(call_23_1);
                    s0 = (float)(call_23_1);
                } else {
                    d10 = (double)(d11);
                    if (x8 != 0) {
                        nzcv = arm64_fcmp_nzcv((((float)((int32_t)x22)) / ((float)((uint64_t)(x9)))), 0.0f); // 0x136c9c0
                        s0 = (float)((((float)((int32_t)x22)) / ((float)((uint64_t)(x9)))));
                        s10 = (float)(0.25f);
                        if (s0 > 0.0f) {
                            nzcv = arm64_fcmp_nzcv(s0, s11); // 0x136c9cc
                            d10 = (double)(d11);
                            if (s0 < s11) {
                                auto call_27_1 = sub_7ca638(2);
                                s10 = (float)(((call_27_1 * 0.75f) + 0.25f));
                            }
                        }
                    }
                    loc_136c9f8:
                    auto call_29_1 = sub_14a4210();
                    x0 = (int64_t)(call_29_1);
                    s0 = (float)((s10 * call_29_1));
                }
                ((float*)(this->ptr_48))[x22 ] = (s14 + s0);
                x8 = (int64_t)((this->ptr_50 - this->ptr_48));
                x9 = (int64_t)(((int64_t)((this->ptr_50 - this->ptr_48)) >> 2));
                x21 = (int64_t)((x21 - 1));
                x22 = (int64_t)((x22 + 1));
                s14 = (float)((s14 + s0));
            } while ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(x22));
        }
        return x0;
        // 0x136c744..0x136ca90: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // vtable[14] @ 0x136cbb0 (396 bytes, 99 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x22 = (int64_t)(this->i32_60);
        x26 = (int64_t)(this->ptr_30);
        x27 = (int64_t)(this->ptr_38);
        if ((uint64_t)(((int64_t)((x0->ptr_38 - x0->ptr_30)) >> 3)) > (uint64_t)(x0->i32_60)) {
            x23 = (int64_t)((x22 << 3));
            x25 = (int64_t)(&vtable_TimeMgr);
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                s8 = (float)(((float*)(this->ptr_48))[x22 ]);
                if (x20 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    auto call_3_2 = memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x24) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = x25;
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)(call_3_1);
                }
                nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x24)); // 0x136cc44
                if (s8 <= *(float*)((char*)(x20) + 0x24)) {
                    x20 = (int64_t)RtWeakPtr_Resolve((x26 + x23));
                    auto call_9_2 = sub_a33ed0(x20);
                    this->i32_60 = ((int32_t)((((int32_t)(this->i32_60)) + 1)));
                    x0 = (int64_t)(call_9_2);
                    x26 = (int64_t)(this->ptr_30);
                    x27 = (int64_t)(this->ptr_38);
                }
                x22 = (int64_t)((x22 + 1));
                x23 = (int64_t)((x23 + 8));
            } while ((uint64_t)(((int64_t)((x27 - x26)) >> 3)) > (uint64_t)(x22));
            goto loc_136ccec;
        }
        auto vcall_12_1 = ((RtObject*)((this + 0x10)))->vfunc_4();
        *(int32_t*)((char*)((this + 0x10)) + 0x8) = 2;
        x0 = (int64_t)(vcall_12_1);
        loc_136ccec:
        return x0;
        // 0x136cbb0..0x136cd3c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fdcf8 (388 bytes, 97 instructions, role=helper_d1, classCallers=2538)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fdcf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 2)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 2));
            if (((uint64_t)(x9) >> 62) != 0) goto loc_5fde60;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_5fddd0;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 1)));
            if (x25 == 0) goto loc_5fde58;
            if (((uint64_t)(x25) >> 62) == 0) goto loc_5fddd4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 2));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (arg1 << 2));
        x0 = (int64_t)(call_6_1);
        loc_5fde40:
        return x0;
        loc_5fddd0:
        x25 = 0x3fffffffffffffff;
        loc_5fddd4:
        auto call_8_1 = operator_new@plt((x25 << 2));
        x23 = (int64_t)(call_8_1);
        loc_5fdde0: // loop header
        auto call_9_1 = memset@plt((x23 + (x24 << 2)), 0, (arg1 << 2));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((x23 + (x24 << 2)) + (arg1 << 2)));
        x25 = (int64_t)((x23 + (x25 << 2)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_5fde40;
        loc_5fde58:
        x23 = 0;
        goto loc_5fdde0;
        loc_5fde60:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5fdcf8..0x5fde7c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x6bb0f4 (496 bytes, 124 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6bb0f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_6bb260;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_6bb1a0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_6bb1a0:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_6bb1ac: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_6bb200;
            }
            x24 = (int64_t)(x23);
            loc_6bb200:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6bb260:
        x19 = 0;
        goto loc_6bb1ac;
        // 0x6bb0f4..0x6bb2e4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xa30b04 (844 bytes, 211 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a30b04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 304));
        x19 = (int64_t)((arg0 + 304));
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x21);
        }
        sub_14d90e4(&local_28, 0);
        sub_14d91c8(x19, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        sub_a30e50(arg0, /* sret_x8= */ &local_28);
        sub_105cef0(&local_28, /* sret_x8= */ &local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (*(int64_t*)(&g_data_0x25772f8) == 0) {
            auto call_11_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x24) + 0x2f8) = call_11_1;
            auto call_11_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_11_1->vfunc_8("GridItemVaseAnimRig", call_11_2, &GridItemVaseAnimRig_construct_0xa34424);
            GridItemVaseAnimRig_registerClass_0xa34480();
        }
        auto call_12_1 = sub_9da144(x21);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)(call_12_1);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        *(uint8_t*)((char*)(x21) + 0x249) = ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x140)))) >> 1) & 0x1)));
        local_10 = 0;
        local_20 = 0;
        local_10 = (int64_t)(((int32_t)(((((1 & ((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x140)))) >> 1)) == 0) ? 4 : 6) << 1))));
        memcpy@plt((&local_10 | 1), (((1 & ((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x140)))) >> 1)) == 0) ? "idle" : "reveal"), (((1 & ((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x140)))) >> 1)) == 0) ? 4 : 6));
        auto v14_2 = ((&local_10 | 1) | (((1 & ((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x140)))) >> 1)) == 0) ? 4 : 6));
        *(uint8_t*)(v14_2) = 0;
        local_38 = 0;
        local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x21, &local_10, 0, &local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 8));
        sub_14d90fc(&local_28, &local_10);
        sub_14d91c8(x19, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_16_6 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_16_6);
        return x0;
        // 0xa30b04..0xa30e50: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0xa30e50 (332 bytes, 83 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a30e50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_a3177c(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            GridItemVaseProps* props_1_1 = Get_GridItemVaseProps_0xa33d74(arg0);
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x0 = (int64_t)(props_1_1);
            x8 = (int64_t)((props_1_1 + 0xc8));
            if ((((int32_t)(*(uint8_t*)((x0 + 0xc8)))) & 1) == 0) goto loc_a30f24;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xd0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a30f94;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xd8));
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_a30f50;
            loc_a30ea4: // loop header
            *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
            x19 = (int64_t)((sret_x8 + 0x1));
            if (x20 != 0) goto loc_a30f70;
            goto loc_a30f80;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x140))) & 1) == 0) {
            GridItemVaseProps* props_7_1 = Get_GridItemVaseProps_0xa33d74(arg0);
            x0 = (int64_t)(props_7_1);
        } else {
            auto call_8_1 = sub_a31690(arg0);
            GridItemVaseProps* props_8_2 = Get_GridItemVaseProps_0xa33d74(arg0);
            x0 = (int64_t)(props_8_2);
            if ((((int32_t)(((int32_t)(call_8_1)))) & 1) != 0) {
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                x8 = (int64_t)((x0 + 0xb0));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) goto loc_a30f24;
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xb8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a30f94;
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
                if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_a30ea4;
                goto loc_a30f50;
            }
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x0 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            loc_a30f24:
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a30f94;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa8));
            if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_a30ea4;
            loc_a30f50:
            auto call_17_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_17_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_17_1);
            loc_a30f70:
            auto call_18_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_18_1);
            loc_a30f80:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_a30f94:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xa30e50..0xa30f9c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0xa31140 (60 bytes, 15 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a31140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 312));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x168) = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0xa31140..0xa3117c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa3117c (40 bytes, 10 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3117c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x140))) | 1))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x140))) & 0xfffffffe))));
        *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)(v0_1));
        x0 = (int64_t)(arg0);
        if ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x140))) ^ ((int32_t)(arg1))))) & 1) != 0) {
            return sub_a30b04();
        }
        return x0;
        // 0xa3117c..0xa311a4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa315a4 (236 bytes, 59 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a315a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 312));
        x20 = (int64_t)((arg0 + 312));
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x19 != 0) {
                auto call_6_1 = ZombieType_getRtClass_0x1067c54();
                auto vcall_6_2 = x19->vfunc_4(call_6_1);
                x0 = (int64_t)(vcall_6_2);
                goto loc_a3164c;
            }
        }
        x0 = 0;
        loc_a3164c:
        return (((int32_t)x0) & 1);
        // 0xa315a4..0xa31690: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xa31690 (236 bytes, 59 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a31690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 312));
        x20 = (int64_t)((arg0 + 312));
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x19 != 0) {
                auto call_6_1 = PlantType_getRtClass_0xc6bb70();
                auto vcall_6_2 = x19->vfunc_4(call_6_1);
                x0 = (int64_t)(vcall_6_2);
                goto loc_a31738;
            }
        }
        x0 = 0;
        loc_a31738:
        return (((int32_t)x0) & 1);
        // 0xa31690..0xa3177c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xa3177c (272 bytes, 68 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3177c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_a315a4(arg0);
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        x8 = (int64_t)((x19 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_9_1 = sub_163a83c();
        x0 = (int64_t)(call_9_1);
        x19 = (int64_t)(call_9_1);
        if (x0 != 0) {
            auto call_10_1 = sub_163a83c("ZombieGargantuar");
            auto vcall_10_2 = x19->vfunc_7(call_10_1);
            x0 = (int64_t)(vcall_10_2);
        }
        goto loc_a31848;
        // 0xa3177c..0xa3188c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xa33d74 (348 bytes, 87 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto Get_GridItemVaseProps_0xa33d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemVaseProps>((void*)(x19));
        }
        return x19;
        // 0xa33d74..0xa33ed0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xa33ed0 (396 bytes, 99 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a33ed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 304), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_a33f48;
            }
        }
        x20 = 0;
        loc_a33f48:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_9e08ec(x20, 0);
        sub_a3405c(x20);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        local_0 = 0;
        local_10 = 0;
        local_0 = 8;
        auto call_6_1 = sub_9dde68(x20, sp);
        x0 = (int64_t)(call_6_1);
        d8 = (double)(call_6_1);
        s9 = (float)(((TimeMgr*)(x21))->m_curTime);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        *(float*)((char*)(arg0) + 0x148) = (s9 + (s8 * 0.5f));
        return x0;
        // 0xa33ed0..0xa3405c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xa3405c (408 bytes, 102 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3405c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        local_28 = 0;
        local_38 = 0;
        local_28 = 8;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onDropCompleted";
        sub_6fdddc(&local_40, &local_20, sp);
        sub_9dbdb8(arg0, &local_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        if (((local_28) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xa3405c..0xa341f4: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xa34298 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a34298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 304), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_a34308;
            }
        }
        x19 = 0;
        loc_a34308:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xa34298..0xa34354: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xd485e8 (188 bytes, 47 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d485e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 40), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_d48658;
            }
        }
        x19 = 0;
        loc_d48658:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xd485e8..0xd486a4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xd4a720 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=13)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto VaseBreakerFlowAction_0x10_vfunc_4_0xd4a720(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd4a720..0xd4a724: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11ee728 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11ee728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x20 != x21) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 16));
                x20 = (int64_t)((x20 - 16));
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x21;
        auto call_2_1 = sub_5f5ebc(arg0);
        return call_2_1->vfunc_18(arg0);
        // 0x11ee728..0x11ee784: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11ee784 (632 bytes, 158 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11ee784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x38));
        x21 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x38)) + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x38)));
        if (*(int64_t*)((char*)((x19 + 0x38)) + 0x8) != *(int64_t*)((x19 + 0x38))) {
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x23 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x40) = x23;
        sub_11ee9fc(&local_10, (arg0 + 32));
        auto call_2_2 = sub_11eeb04(local_10, local_18);
        auto v2_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) + 1))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))));
        auto v2_4 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc))) * ((int32_t)(v2_3)));
        x0 = (int64_t)(call_2_2);
        x23 = (int64_t)(v2_4);
        if (((int32_t)(x23)) > 0) {
            auto v3_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)))))) + 1);
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
            x24 = 0;
            x25 = 0;
            x26 = (int64_t)(v3_1);
            loc_11ee838:
            auto v5_1 = (((int32_t)x25) - (((int32_t)(((int32_t)(((int32_t)x25)) / (int32_t)(((int32_t)x26))))) * ((int32_t)x26)));
            x8 = (int64_t)(((int32_t)(((int32_t)x25)) / (int32_t)(((int32_t)x26))));
            x9 = (int64_t)((((int32_t)(v5_1)) + ((int32_t)x9)));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x68));
            x11 = (int64_t)(*(int64_t*)((char*)(x19) + 0x70));
            if (x11 != x10) {
                do {
                    if (((int32_t)x9) == ((int32_t)(*(int32_t*)(x10)))) {
                        if (((int32_t)x8) == ((int32_t)(*(int32_t*)((char*)(x10) + 0x4)))) goto loc_11ee874;
                    }
                    x10 = (int64_t)((x10 + 8));
                } while (x11 != x10);
            }
            loc_11ee874:
            if (x11 == x10) {
                local_8 = (int64_t)(((int32_t)x9));
                auto call_10_1 = sub_11eec34(x19, (local_10 + (((int64_t)(int32_t)(((int32_t)x24))) << 4)), &local_8);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (call_10_1 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x40));
                if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x19) + 0x48))) {
                    sub_14d90ec(x0, &local_8);
                    *(int64_t*)((char*)(x19) + 0x40) = (*(int64_t*)((char*)(x19) + 0x40) + 8);
                } else {
                    sub_6bb0f4(x20, &local_8);
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_13_2 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_13_2);
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            x25 = (int64_t)((((int32_t)x25) + 1));
            if (((int32_t)(x25)) < ((int32_t)x23)) goto loc_11ee834;
        }
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 16));
                    x19 = (int64_t)((x19 - 16));
                } while (x20 != x19);
                x0 = (int64_t)(local_10);
                goto loc_11ee944;
            }
            x0 = (int64_t)(x20);
            loc_11ee944:
            auto call_20_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        loc_11ee834: // loop header
        x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x18));
        goto loc_11ee838;
        // 0x11ee784..0x11ee9fc: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 38 basic blocks (3 unwind)
    }

    // helper @ 0x11ee9fc (264 bytes, 66 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11ee9fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x20) >> 60) != 0) goto loc_11eea98;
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
                    *(uint8_t*)((char*)(x21) + 0x8) = ((int32_t)(*(uint8_t*)((char*)(x20) + 0x8)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 16));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                } while (x20 != x22);
            }
        }
        return x0;
        loc_11eea98:
        throw_length_error_0x5ac8b8(arg0);
        // 0x11ee9fc..0x11eeb04: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x11eeb04 (304 bytes, 76 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11eeb04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 17) {
            *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_8);
            x22 = (int64_t)((arg1 - 16));
            if ((uint64_t)(x22) > (uint64_t)(arg0)) {
                x23 = (int64_t)((((uint64_t)(x23) >> 4) - 1));
                do {
                    local_28 = 0;
                    local_30 = (int64_t)(x23);
                    auto call_3_1 = sub_5ff2b8(&local_10, &local_8, &local_28);
                    x20 = (int64_t)(call_3_1);
                    if (x20 != 0) {
                        sub_14d90ec(&local_28, x19);
                        local_30 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x19) + 0x8))));
                        sub_14d91c8(x19, (x19 + (x20 << 4)));
                        *(uint8_t*)((char*)(x19) + 0x8) = ((int32_t)(*(uint8_t*)((char*)((x19 + (x20 << 4))) + 0x8)));
                        sub_14d91c8((x19 + (x20 << 4)), &local_28);
                        *(uint8_t*)((char*)((x19 + (x20 << 4))) + 0x8) = ((int32_t)(local_30));
                        RtWeakPtr_Reset_0x14d9154(&local_28);
                    }
                    x19 = (int64_t)((x19 + 16));
                    x23 = (int64_t)((x23 - 1));
                } while ((uint64_t)(x22) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_8);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x11eeb04..0x11eec34: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x11eec34 (272 bytes, 68 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11eec34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0, x24 = 0;
        x20 = (int64_t)(arg2);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x22 != x24) {
            do {
                RtWeakPtr_Reset_0x14d9154((x22 - 16));
                x22 = (int64_t)((x22 - 16));
            } while (x24 != x22);
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x24;
        auto call_2_1 = sub_5f5ebc(arg0);
        call_2_1->vfunc_18(arg0);
        auto call_2_3 = sub_aa230c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), (arg0 + 128), *(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_a31140(call_2_3, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_a3117c(call_2_3, *(uint8_t*)((char*)(arg1) + 0x8));
        sub_a30b04(call_2_3);
        x20 = (int64_t)(call_2_3);
        return x20;
        // 0x11eec34..0x11eed44: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x11eef3c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11eef3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 56);
        // 0x11eef3c..0x11eef44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x136c5b8 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto VaseBreakerFlowActionCreateAndShowVases_getRtClass_0x136c5b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591ae8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591ae8) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionCreateAndShowVases", call_1_2, &VaseBreakerFlowActionCreateAndShowVases_construct_0x136c680);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591ae8));
        }
        return x0;
        // 0x136c5b8..0x136c61c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x136c680 (188 bytes, 47 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionCreateAndShowVases_construct_0x136c680(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(104);
        sub_8ae3a8();
        *(int32_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_VaseBreakerFlowAction;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 32));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 40));
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)(call_0_1) = &vtable_VaseBreakerFlowActionCreateAndShowVases;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_VaseBreakerFlowActionCreateAndShowVases + 168);
        *(int32_t*)((char*)(call_0_1) + 0x60) = 0;
        return call_0_1;
        // 0x136c680..0x136c73c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x136ca90 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_136ca90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x22 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x22) > (uint64_t)(arg0)) {
                x23 = (int64_t)((((uint64_t)(x23) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x20 = (int64_t)(call_3_1);
                    if (x20 != 0) {
                        sub_14d90ec(&local_8, x19);
                        sub_14d91c8(x19, (x19 + (x20 << 3)));
                        sub_14d91c8((x19 + (x20 << 3)), &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x23 = (int64_t)((x23 - 1));
                } while ((uint64_t)(x22) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x136ca90..0x136cba8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x136cba8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionCreateAndShowVases_0x10_vfunc_2_0x136cba8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return VaseBreakerFlowActionCreateAndShowVases_vfunc_13_0x136c744((this - 16));
        // 0x136cba8..0x136cbb0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x136cd3c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionCreateAndShowVases_0x10_vfunc_3_0x136cd3c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return VaseBreakerFlowActionCreateAndShowVases_vfunc_14_0x136cbb0((this - 16));
        // 0x136cd3c..0x136cd44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1372874 (184 bytes, 46 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionCreateAndShowVases_0x10_vfunc_0_0x1372874(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowActionCreateAndShowVases;
        this->vtable = (&vtable_VaseBreakerFlowActionCreateAndShowVases + 168);
        x0 = (int64_t)(this->ptr_38);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            this->ptr_50 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_38);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_30);
                goto loc_13728e8;
            }
            x0 = (int64_t)(x21);
            loc_13728e8:
            this->ptr_38 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1372874..0x137292c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x137292c (192 bytes, 48 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionCreateAndShowVases_0x10_vfunc_1_0x137292c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowActionCreateAndShowVases;
        this->vtable = (&vtable_VaseBreakerFlowActionCreateAndShowVases + 168);
        x0 = (int64_t)(this->ptr_38);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            this->ptr_50 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_38);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_30);
                goto loc_13729a0;
            }
            x0 = (int64_t)(x21);
            loc_13729a0:
            this->ptr_38 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x137292c..0x13729ec: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1373670 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1373670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 == 0) goto loc_137379c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_1373784;
            do {
                RtWeakPtr_Reset_0x14d9154((x23 - 8));
                x23 = (int64_t)((x23 - 8));
            } while (x22 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1373788;
        }
        auto v5_1 = (((uint64_t)(x24) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        if (x25 != arg1) {
            do {
                auto call_6_1 = RtWeakPtr_CopyAssign_0x14d920c(x22, x21);
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 8));
                x22 = (int64_t)((x22 + 8));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_1373828:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc(x21);
                auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_10_2);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x23 = (int64_t)((x23 + 8));
            } while (arg2 != x23);
            goto loc_1373828;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x22) {
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_13_1);
                x20 = (int64_t)((x20 - 8));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_1373828;
        loc_1373784:
        x0 = (int64_t)(x22);
        loc_1373788:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_137379c:
        if (((uint64_t)(x24) >> 61) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_13737d4;
            x8 = (int64_t)(((int64_t)(x8) >> 2));
            if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_13737d8;
            x24 = (int64_t)(x8);
            if (((uint64_t)(x24) >> 61) == 0) goto loc_13737d8;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_13737d4:
        x24 = 0x1fffffffffffffff;
        loc_13737d8:
        auto call_23_1 = operator_new@plt((x24 << 3));
        *(int64_t*)(arg0) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_23_1 + (x24 << 3));
        x0 = (int64_t)(call_23_1);
        x22 = (int64_t)(call_23_1);
        if (arg1 != arg2) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(x22);
                auto call_24_2 = RtWeakPtr_CopyAssign_0x14d920c(x22, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_24_2);
                x21 = (int64_t)((x21 + 8));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            } while (arg2 != x21);
        }
        goto loc_1373828;
        // 0x1373670..0x1373860: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x24c87f8) ---
    //   [0] 0x136c61c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x136c73c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1372704  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13727b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x136c744  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [14] 0x136cbb0  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [15] 0xd4a678  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
    //   [16] 0xd4a67c  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
};
