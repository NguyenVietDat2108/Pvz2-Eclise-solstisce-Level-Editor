// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MintBank | VTable: 0x23c4bf0 (47 virtual slots) | type_info 0x23c4dc0
// C++ name: MintBank
// Inheritance (RTTI primary bases): MintBank -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x23c4d78 (offset_to_top -16, 4 slots): 0xa3f0ec, 0xa3f120, 0xa3f9bc, 0x5c2384
// Secondary vtable 0x23c4da8 (offset_to_top -24, 3 slots): 0xa3f0f4, 0xa3f148, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class MintBank : public UIWidget {
public:
    // Member Fields (8 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    uint8_t u8_198; // +0x198
    int32_t i32_1a0; // +0x1a0
    int32_t i32_1a4; // +0x1a4
    float f32_1a8; // +0x1a8
    int32_t i32_1ac; // +0x1ac
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8

    // vtable[0] @ 0xa3ec5c (104 bytes, 26 instructions)
    // strings: ["MintBank"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25775e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25775e0) = call_1_1;
            auto call_1_2 = sub_5bb1e0();
            call_1_1->vfunc_8("MintBank", call_1_2, g_data_0xa3ecc4);
            sub_a3ed04();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25775e0));
        }
        return x0;
        // 0xa3ec5c..0xa3ecc4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa3edc8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa3edc8..0xa3edd0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa3f058 (148 bytes, 37 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_MintBank;
        this->u8_10 = simd_insert_u64(std::bit_cast<double>((&vtable_MintBank + 408)), 1, (&vtable_MintBank + 456));
        x0 = (int64_t)(this->ptr_1b0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1b0 = 0;
        }
        sub_96cad4(*(int64_t*)(0x2513070), this);
        SequentialActionRunner_vfunc_0_0x76a7fc((this + 440));
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0xa3f058..0xa3f0ec: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa3f0fc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MintBank_vfunc_2_0xa3f058(this);
        return operator_delete@plt(this);
        // 0xa3f0fc..0xa3f120: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa3f170 (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa3f2bc);
        local_30 = (int64_t)(g_data_0xa3fe88);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe65c, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_int_bool);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa3f378);
        local_30 = (int64_t)(g_data_0xa3fea4);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xa25ccc, &local_8);
        local_28 = 1;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa3f438);
        local_30 = (int64_t)(g_data_0xa3fec4);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xa3f170..0xa3f2bc: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xa3f670 (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        auto call_0_4 = sub_5beae8();
        auto call_0_5 = sub_5e7aa4(g_data_0x2577590);
        x21 = (int64_t)(call_0_5);
        d8 = (double)(call_0_4);
        if (((int32_t)(this->u8_198)) != 0) {
            auto call_1_1 = sub_5e7aa4(g_data_0x25775b8);
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_1523624(x21);
        auto call_2_2 = sub_152362c(x21);
        sub_15506a8(arg1, x21, 0, 0, ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(((int32_t)(call_2_1)))))))))), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(call_2_2)))))))), (s8 * ((float)((int32_t)(((int32_t)(((int32_t)(call_2_1)))))))), (s8 * ((float)((int32_t)(((int32_t)(call_2_2)))))));
        sub_a3f760(this, arg1);
        auto call_2_5 = sub_154eb48(arg1);
        return call_2_5;
        // 0xa3f670..0xa3f760: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // vtable[15] @ 0xa3fbf8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46(arg1, arg2, 1) /* MintBank::vfunc_46 */;
        // 0xa3fbf8..0xa3fc08: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xa3fbd8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46(arg1, arg2, 1) /* MintBank::vfunc_46 */;
        // 0xa3fbd8..0xa3fbe8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xa3fbe8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46(arg1, arg2, 0) /* MintBank::vfunc_46 */;
        // 0xa3fbe8..0xa3fbf8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0xa3f9c4 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        UIWidget_vfunc_20_0x5c18c8(/* sret_x8= */ sp);
        auto call_0_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(call_0_2)) + ((int32_t)(local_0)))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(call_0_3)) + ((int32_t)(local_4)))));
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xa3f9c4..0xa3fa58: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[30] @ 0xa3fe84 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa3fe84..0xa3fe88: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xa3fd34 (336 bytes, 84 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        auto vcall_0_1 = ((RtObject*)((this + 440)))->vfunc_3();
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        if (((int32_t)(this->i32_1ac)) == 1) {
            nzcv = arm64_fcmp_nzcv(this->f32_1a8, ((TimeMgr*)(x20))->m_curTime); // 0xa3fdc4
            x22 = (int64_t)(*(int32_t*)(((((int32_t)(this->i32_1a0)) >= 0) ? (this + 416) : (this + 412))));
            s0 = (float)(((TimeMgr*)(x20))->m_curTime);
            s1 = (float)(this->f32_1a8);
            if (s1 > s0) {
                s8 = (float)((s1 - s0));
                if (x20 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    auto call_5_2 = memset@plt(call_5_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_5_2);
                    x20 = (int64_t)(call_5_1);
                }
                nzcv = arm64_fcmp_nzcv(s8, ((TimeMgr*)(x20))->m_deltaTime); // 0xa3fe04
                if (s8 > ((TimeMgr*)(x20))->m_deltaTime) {
                    x23 = (int64_t)(this->i32_1a4);
                    s8 = (float)((((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)(this->i32_1a4)))))))) / s8));
                    if (x20 == 0) {
                        auto call_8_1 = operator_new@plt(104);
                        auto call_8_2 = memset@plt(call_8_1, 0, 104);
                        *(int64_t*)(&g_data_0x256a010) = call_8_1;
                        *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                        x0 = (int64_t)(call_8_2);
                        x20 = (int64_t)(call_8_1);
                    }
                    this->i32_1a4 = ((int32_t)((((int32_t)x23) + ((int32_t)(((int32_t)((s8 * ((TimeMgr*)(x20))->m_deltaTime))))))));
                    goto loc_a3fe6c;
                }
            }
            this->i32_1a4 = ((int32_t)x22);
            this->i32_1ac = 0;
        }
        loc_a3fe6c:
        return x0;
        // 0xa3fd34..0xa3fe84: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[46] @ 0xa3fc08 (300 bytes, 75 instructions)
    // strings: ["MintQuickPopup"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_75c2b8(this);
        std::string sso_0 = "MintQuickPopup";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x23) & 1) != 0) {
            auto vcall_3_1 = this->vfunc_19(((int32_t)x20), ((int32_t)x19)) /* UIWidget::vfunc_19 */;
            x0 = (int64_t)(vcall_3_1);
            if (((x0) & 1) != 0) {
                if (((int32_t)(this->u8_198)) != 0) goto loc_a3fcbc;
                x8 = (int64_t)((((int32_t)x22) & 1));
                goto loc_a3fcb8;
            }
            x8 = 0;
            loc_a3fcb8:
            this->u8_198 = ((int32_t)x8);
            loc_a3fcbc:
            if ((((int32_t)x22) & 1) == 0) {
                auto vcall_9_1 = this->vfunc_19(((int32_t)x20), ((int32_t)x19)) /* UIWidget::vfunc_19 */;
                x0 = (int64_t)(vcall_9_1);
                if (((x0) & 1) != 0) {
                    auto call_10_1 = sub_9439bc(*(int64_t*)(0x2593760));
                    x0 = (int64_t)(call_10_1);
                }
            }
        }
        return x0;
        // 0xa3fc08..0xa3fd34: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9439bc (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9439bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0;
        std::string sso_0 = "MintQuickStore";
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_1 = sub_942bd8(arg0, 4, sp, (arg0 + 3264), 0, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x9439bc..0x943a80: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa3ed04 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3ed04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                local_0 = 0;
                local_0 = 16;
                local_10 = 0;
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa3edd0, 0x1e0, 0);
                x0 = (int64_t)(vcall_2_1);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xa3ed04..0xa3edc8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa3f760 (604 bytes, 151 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto sub_a3f760(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        sub_14d2960((((int32_t)(this->i32_1a4)) & (~((int32_t)(((int32_t)(this->i32_1a4))) >> 31))), /* sret_x8= */ &local_40);
        sub_153bc10(&local_30, 255, 255, 255);
        auto call_0_3 = sub_5beae8();
        x0 = (int64_t)(this->ptr_1b0);
        d8 = (double)(call_0_3);
        if (x0 != 0) {
            x0->vfunc_47(0, &local_30);
            sub_16515d0(this->ptr_1b0, &local_40);
        } else {
            auto call_2_1 = operator_new@plt(208);
            auto call_2_2 = sub_78dc64(*(int64_t*)(0x2575a10));
            auto call_2_3 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 40.0f));
            auto call_2_4 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 9.0f));
            auto call_2_5 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 50.0f));
            auto call_2_6 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 36.0f));
            local_10 = 0;
            local_20 = 0;
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(call_2_2);
            d9 = (double)(call_2_3);
            d10 = (double)(call_2_4);
            d11 = (double)(call_2_5);
            d12 = (double)(call_2_6);
            if (((local_40) & 1) == 0) {
                local_20 = (int64_t)(local_50);
                *(__int128*)(&local_10) = *(__int128*)(&local_40);
            } else {
                sub_5b5b84(&local_10, local_50, local_48);
            }
            sub_153bb9c(sp, &local_30);
            auto call_5_2 = sub_16b8cc4(x22, &local_10, 1, 1, sp, d9, d10, d11, d12);
            sub_1650ea0(x21, call_5_2);
            this->ptr_1b0 = x21;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
                x21 = (int64_t)(this->ptr_1b0);
            }
            sub_16517d0(x21, d8, d8);
        }
        auto vcall_8_1 = ((RtObject*)(this->ptr_1b0))->vfunc_37(arg1);
        x0 = (int64_t)(vcall_8_1);
        if (((local_40) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xa3f760..0xa3f9bc: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x1558d1c (188 bytes, 47 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1558d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            auto call_1_1 = sub_1558dd8(/* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_1);
        } else {
            sub_1558dd8((-((int32_t)x0)), /* sret_x8= */ sp);
            auto call_2_2 = sub_7bd5d8(sp, 0, "-", 1);
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_2_2) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(call_2_2);
            *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
            *(int64_t*)(call_2_2) = 0;
            x0 = (int64_t)(call_2_2);
            if (((local_0) & 1) != 0) {
                auto call_3_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        // 0x1558d1c..0x1558dd8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (47 slots of 0x23c4bf0) ---
    //   [0] 0xa3ec5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa3edc8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa3f058  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0xa3f0fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xa3f170  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0xa3f670  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0xa3fbf8  own implementation (rendered above); introduced by UIWidget
    //   [16] 0xa3fbd8  own implementation (rendered above); introduced by UIWidget
    //   [17] 0xa3fbe8  own implementation (rendered above); introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0xa3f9c4  own implementation (rendered above); introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0xa3fe84  own implementation (rendered above); introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0xa3fd34  own implementation (rendered above); introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x5c234c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x5c2354  inherited, implemented by UIWidget; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
    //   [46] 0xa3fc08  own implementation (rendered above); introduced by MintBank
};
